"""An objdiff progress report (report.json) for ByteMatch, built without the game.

  python -I scripts/report.py record          # locally check src/ and write the main-version ledger
  python -I scripts/report.py record --version or-v1.4
  python -I scripts/report.py [--version VERSION] [--out FILE]

CI has neither the game nor the compiler, so it cannot tell what matches. `record` runs
tools/progress.py and writes every function it says MATCH (not HACK or MATCH?) to
config/<version>/matched.csv, the ledger, each with a key: a hash of its source and every
header that source includes, its entry in functions.csv, and the compiler and flags of
project.toml. Non-main versions also include their map entry and GAME_VERSION. Commit each
ledger with the sources it describes.

The report covers every function of the version's own functions.csv (code.bin and each CRO
module; import stubs left out, as tools/progress.py does): config/<main>/functions.csv for the
main version, config/<version>/functions.csv (scripts/version_table.py) at the version's own
addresses for another, its functions named and found in the ledger by their main start. One
unit per program: `main` for code.bin and
`cro/<Module>` for a module, in the categories `main` and `modules`. A function counts as
matched when the ledger lists it and its key is still the one recorded: a function whose
source, headers, table entry or compiler changed since is not counted until `record` runs
again, and is listed as a warning. Sizes are the table's (end - start, the literal pool
included), as in tools/progress.py. Nothing here reads data, so data measures are objdiff's
empty ones, and nothing is linked from source yet, so no unit is complete.

The report goes to build/<version>/objdiff/report.json (objdiff's report format, version 2).
"""
import argparse
import csv
import hashlib
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
REPORT_VERSION = 2
# as tools/progress.py: //! <where> <symbol or part of it> [cc=...] [flags=...]
LINE = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)(?:[ \t]+(?!\w+=)(\S+))?((?:[ \t]+\w+=\S+)*)", re.M)
INCLUDE = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)
LEDGER_FIELDS = ("where", "symbol", "source", "key")
REPLACE_TRIES = 100  # a tenth of a second apart


def read_project():
    try:
        import tomllib
    except ModuleNotFoundError:
        sys.path.insert(0, str(ROOT / "tools"))
        from config import read_toml
        return read_toml(ROOT / "project.toml")
    with open(ROOT / "project.toml", "rb") as f:
        return tomllib.load(f)


PROJECT = read_project()
VERSION = PROJECT["project"]["main"]
CONFIG = ROOT / "config" / VERSION
TABLE = CONFIG / "functions.csv"
LEDGER = CONFIG / "matched.csv"
OUT = ROOT / "build" / VERSION / "objdiff" / "report.json"


def parse_where(where):
    """(module, start) of `0x00100000` (code.bin) or `DllBattle:0x180`."""
    module, _, addr = where.rpartition(":")
    return module or "code.bin", int(addr, 16)


def read_table(version=VERSION):
    """{(module, start): row} of a version's functions.csv, import stubs left out. Another
    version's table (scripts/version_table.py) is at its own addresses, and each row's
    `main` is the function's start in the main version; the main version's is its start."""
    path = TABLE if version == VERSION else ROOT / "config" / version / "functions.csv"
    if version != VERSION and not path.exists():
        raise SystemExit(f"no {path.relative_to(ROOT).as_posix()}: run scripts/version_table.py {version}")
    table = {}
    with open(path, encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["kind"] != "stub":
                r.setdefault("main", r["start"])
                table[(r["module"], int(r["start"], 16))] = r
    return table


class Keys:
    """the key of a function: what its MATCH depends on that is in the repository."""

    def __init__(self, table, version=VERSION):
        c = PROJECT["compiler"]
        self.compiler = f"{c['default']}|{c['flags']}"
        self.table = table
        self.version = version
        self.version_map = {}
        if version != VERSION:
            path = ROOT / "config" / version / "map.csv"
            if not path.exists():
                raise FileNotFoundError(f"no {path}: run tools/versions.py {version}")
            with open(path, encoding="utf-8", newline="") as f:
                for row in csv.DictReader(f):
                    self.version_map[(row["module"], int(row["start"], 16))] = (
                        row["other"], row["status"])
        self.headers = {}

    def text(self, path):
        # line ends as committed, whatever git did to them on checkout
        return path.read_bytes().replace(b"\r\n", b"\n")

    def file(self, path, stack=()):
        """the hash of a file and of every header it includes."""
        if path in self.headers:
            return self.headers[path]
        if path in stack or not path.exists():
            return "-"
        data = self.text(path)
        h = hashlib.sha1(data)
        for inc in INCLUDE.findall(data.decode("utf-8", errors="replace")):
            for base in (path.parent, ROOT / "include"):
                if (base / inc).exists():
                    h.update(self.file((base / inc).resolve(), stack + (path,)).encode())
                    break
            else:
                h.update(f"missing {inc}".encode())
        self.headers[path] = h.hexdigest()
        return self.headers[path]

    def of(self, where, source):
        path = (ROOT / source).resolve()
        if not path.exists():
            return None
        place = parse_where(where)
        entry = self.table.get(place)
        if self.version != VERSION and place not in self.version_map:
            return None
        h = hashlib.sha1(self.file(path).encode())
        h.update(self.compiler.encode())
        h.update(repr(entry and (entry["module"], entry["start"], entry["end"], entry["mode"], entry["kind"])).encode())
        if self.version != VERSION:
            h.update(f"|{self.version}|{PROJECT['versions'][self.version]}|{self.version_map[place]}".encode())
        return h.hexdigest()[:16]


def markers():
    """{(module, start): (where, symbol, source)} of every //! line in src/."""
    found = {}
    for path in sorted((ROOT / "src").rglob("*")):
        if path.suffix not in (".c", ".cpp"):
            continue
        for where, sym, _ in LINE.findall(path.read_text(encoding="utf-8", errors="replace")):
            try:
                found.setdefault(parse_where(where), (where, sym, path.relative_to(ROOT).as_posix()))
            except ValueError:
                pass
    return found


def write_ledger(ledger, rows):
    """Keep the previous ledger visible until the complete CSV is closed.

    The new file is made beside the ledger, not in a temporary folder: on Windows it would keep
    that folder's rights, which are its owner's alone. Windows also refuses the replacement while
    another program has the ledger open (the claim server reads it), so that is tried for a while.
    """
    ledger.parent.mkdir(parents=True, exist_ok=True)
    staged = ledger.with_name(ledger.name + ".tmp")
    try:
        with staged.open("w", encoding="utf-8", newline="") as f:
            writer = csv.writer(f, lineterminator="\n")
            writer.writerow(LEDGER_FIELDS)
            writer.writerows(rows)
        for left in range(REPLACE_TRIES - 1, -1, -1):
            try:
                os.replace(staged, ledger)
                break
            except PermissionError:
                if not left:
                    raise
                time.sleep(0.1)
    finally:
        staged.unlink(missing_ok=True)


def record(args):
    """run tools/progress.py and write the ledger from what it says MATCH."""
    version = getattr(args, "version", VERSION)
    env = dict(os.environ)
    env["MATCH_VERSION"] = version
    done = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "progress.py")],
                          cwd=ROOT, env=env)
    if done.returncode:
        raise SystemExit(f"tools/progress.py failed ({done.returncode}); the ledger is unchanged")
    checked = json.loads((ROOT / "build" / version / "report.json").read_text(encoding="utf-8"))
    table = read_table()
    keys = Keys(table, version)
    rows = {}
    for r in checked:
        if r["status"] != "match":
            continue
        place = parse_where(r["where"])
        if place not in table:
            print(f"warning: {r['where']} ({r['source']}) matches but is not in {TABLE.name}; left out")
            continue
        rows.setdefault(place, (r["where"], r["symbol"], r["source"], keys.of(r["where"], r["source"])))
    ledger = LEDGER if version == VERSION else ROOT / "config" / version / "matched.csv"
    write_ledger(ledger, (rows[p] for p in sorted(rows)))
    print(f"{ledger.relative_to(ROOT).as_posix()}: {len(rows)} functions")


def measures(total_code, matched_code, total_functions, matched_functions, total_units=1):
    """objdiff's Measures (calc_matched_percent: a percent of nothing is 100), u64 as strings."""
    def pct(n, d):
        return 100.0 if d == 0 else round(100.0 * n / d, 6)
    return {
        "fuzzy_match_percent": pct(matched_code, total_code),
        "total_code": str(total_code),
        "matched_code": str(matched_code),
        "matched_code_percent": pct(matched_code, total_code),
        "total_data": "0",
        "matched_data": "0",
        "matched_data_percent": 100.0,
        "total_functions": total_functions,
        "matched_functions": matched_functions,
        "matched_functions_percent": pct(matched_functions, total_functions),
        "complete_code": "0",
        "complete_code_percent": pct(0, total_code),
        "complete_data": "0",
        "complete_data_percent": 100.0,
        "total_units": total_units,
        "complete_units": 0,
    }


def symbol(module, start, row):
    if row["name"]:
        return row["name"]
    return f"sub_{start:08X}" if module == "code.bin" else f"f_{module}_{start:08X}"


def generate(args):
    version = getattr(args, "version", VERSION)
    ledger = LEDGER if version == VERSION else ROOT / "config" / version / "matched.csv"
    table = read_table()
    keys = Keys(table, version)
    matched, warnings = set(), []
    if ledger.exists():
        with open(ledger, encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                place = parse_where(r["where"])
                now = keys.of(r["where"], r["source"])
                if place not in table:
                    warnings.append(f"{r['where']}: in the ledger, not in {TABLE.name}")
                elif now is None:
                    warnings.append(f"{r['where']}: {r['source']} or its version map entry is gone")
                elif now != r["key"]:
                    warnings.append(f"{r['where']}: {r['source']} (or a header, the table or the compiler) changed since it was recorded")
                else:
                    matched.add(place)
    else:
        warnings.append(f"no {ledger.relative_to(ROOT).as_posix()}: nothing counts as matched")
    unrecorded = [m for p, m in markers().items() if p not in matched and p in table]

    # the report is of this version's own table; the ledger and the //! lines are by main start
    own = table if version == VERSION else read_table(version)
    modules = {}
    for (module, start), row in own.items():
        modules.setdefault(module, []).append((start, row))
    order = ["code.bin"] + sorted(m for m in modules if m != "code.bin")
    units, cats = [], {"main": [0, 0, 0, 0, 0], "modules": [0, 0, 0, 0, 0]}
    for module_id, module in enumerate(order):
        if module not in modules:
            continue
        funcs, total = [], [0, 0, 0, 0]
        for start, row in sorted(modules[module]):
            size = int(row["end"], 16) - start
            main_start = int(row["main"], 16)
            done = (module, main_start) in matched
            item = {"name": symbol(module, main_start, row), "size": str(size), "fuzzy_match_percent": 100.0 if done else 0.0,
                    "address": str(start)}
            if module == "code.bin":
                item["metadata"] = {"virtual_address": str(start)}
            funcs.append(item)
            total[0] += size
            total[1] += size if done else 0
            total[2] += 1
            total[3] += 1 if done else 0
        main = module == "code.bin"
        name, category, folder = ("main", "main", "src/main") if main else (f"cro/{module}", "modules", f"src/{module}")
        meta = {"complete": False, "progress_categories": [category]}
        if not main:
            meta["module_name"] = module
            meta["module_id"] = module_id
        if any(p.suffix in (".c", ".cpp") for p in (ROOT / folder).rglob("*")):
            meta["source_path"] = folder
        units.append({
            "name": name,
            "measures": measures(*total),
            "sections": [{"name": ".text", "size": str(total[0]),
                          "fuzzy_match_percent": 100.0 if total[0] == 0 else round(100.0 * total[1] / total[0], 6)}],
            "functions": funcs,
            "metadata": meta,
        })
        c = cats[category]
        for i in range(4):
            c[i] += total[i]
        c[4] += 1
    all_ = [sum(c[i] for c in cats.values()) for i in range(5)]
    report = {
        "measures": measures(*all_),
        "units": units,
        "version": REPORT_VERSION,
        "categories": [{"id": "main", "name": "code.bin", "measures": measures(*cats["main"])},
                       {"id": "modules", "name": "CRO modules", "measures": measures(*cats["modules"])}],
    }
    out = Path(args.out) if args.out else ROOT / "build" / version / "objdiff" / "report.json"
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(json.dumps(report, separators=(",", ":")), encoding="utf-8")

    ci = args.github
    for w in warnings:
        print(f"::warning::{w}" if ci else f"warning: {w}")
    if unrecorded:
        head = f"{len(unrecorded)} functions of src/ are not in the ledger as matched: run `python -I scripts/report.py record`"
        print(f"::notice::{head}" if ci else head)
        for where, sym, source in sorted(unrecorded)[:20]:
            print(f"  {where} {sym} {source}")
    m = report["measures"]
    print(f"{out.relative_to(ROOT).as_posix() if out.is_relative_to(ROOT) else out}: "
          f"{m['matched_functions']} of {m['total_functions']} functions, "
          f"{m['matched_code']} of {m['total_code']} bytes of code ({m['matched_code_percent']:.4f}%), "
          f"{len(units)} units")
    return 1 if args.strict and (warnings or unrecorded) else 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("mode", nargs="?", choices=("generate", "record"), default="generate")
    ap.add_argument("--out", help="where the report goes (generate)")
    ap.add_argument("--version", choices=tuple(PROJECT.get("versions", {VERSION: 0})),
                    default=VERSION, help="version whose MATCH ledger to generate or report")
    ap.add_argument("--strict", action="store_true", help="fail when the ledger is out of date (generate)")
    ap.add_argument("--github", action="store_true", help="warnings as GitHub Actions annotations (generate)")
    args = ap.parse_args()
    if args.mode == "record":
        record(args)
        return 0
    if args.out is None and args.version == VERSION:
        args.out = str(OUT)
    return generate(args)


if __name__ == "__main__":
    sys.exit(main())
