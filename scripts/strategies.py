"""The matching strategies the project knows (scripts/catalog.toml): what each has done, and
trying the ones that apply before a function goes to an AI.

  python -I scripts/strategies.py list                       each strategy, its tier, and its record
  python -I scripts/strategies.py try --list FILE [--name N] the template strategies that apply,
                                                             checked; nothing is written to src/
  python -I scripts/strategies.py try --family CLASS [--max BYTES] [--name N]

`list` reads the attempts store (tools/attempts.py, knowledge/) for the checks each strategy
ran and the functions it matched, and build/<version>/report.json for the matches kept in its
files (which credits matches older than the store). `try` writes its candidates to
build/<version>/strategies/<name>/ and checks them with tools/match.py, under MATCH_TOOL
strategies.py and MATCH_STRATEGY <id>:<variant>, so the store keeps every outcome and the next
packet shows it. A MATCH stays in build/ for review (scripts/runner.py lists it as waiting);
only a person moves it to src/.
"""
import argparse
import fnmatch
import json
import os
import re
import sqlite3
import sys
import tomllib
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "local")]
import config      # noqa: E402
import attempts    # noqa: E402

CATALOG = ROOT / "scripts" / "catalog.toml"
NAME = re.compile(r"^(?!N\d)[A-Za-z_]\w*(::[A-Za-z_]\w*)*$")     # not a mangled template class (N2nn...E)


def catalog(path=CATALOG):
    with open(path, "rb") as f:
        doc = tomllib.load(f)
    seen = set()
    for s in doc["strategy"]:
        if s["id"] in seen:
            raise SystemExit(f"{path}: {s['id']} twice")
        seen.add(s["id"])
    return doc["strategy"]


def record(strategies, db=None, report=None):
    """{id: {"checks", "tried", "matched" (functions the store saw it match), "kept" (matches in
    its files now)}}."""
    db = db or attempts.db()
    out = {s["id"]: {"checks": 0, "tried": 0, "matched": 0, "kept": 0} for s in strategies}
    by_tool = defaultdict(list)
    for s in strategies:
        for t in s.get("recorded", []):
            by_tool[t].append(s["id"])
    rows = db.execute("SELECT tool, strategy, COUNT(*), COUNT(DISTINCT func), "
                      "COUNT(DISTINCT CASE WHEN status = 'match' THEN func END) "
                      "FROM attempt WHERE version = ? GROUP BY tool, strategy", (config.VERSION,)).fetchall()
    for tool, strategy, checks, tried, matched in rows:
        ids = by_tool.get(tool, [])
        if strategy and (tool == "strategies.py" or strategy.split(":")[0] in out):
            ids = [strategy.split(":")[0]]
        for i in ids:
            if i in out:
                out[i]["checks"] += checks
                out[i]["tried"] += tried
                out[i]["matched"] += matched
    report = report if report is not None else config.BUILD / "report.json"
    if Path(report).exists():
        kept = [r["source"].replace("\\", "/") for r in json.loads(Path(report).read_text(encoding="utf-8"))
                if r.get("status") == "match"]
        for s in strategies:
            pats = s.get("sources", [])
            if pats:
                out[s["id"]]["kept"] = sum(1 for k in kept if any(fnmatch.fnmatch(k, p) for p in pats))
    return out


def list_(strategies):
    rec = record(strategies)
    print(f"{'strategy':22} {'kind':10} tier {'checks':>8} {'tried':>7} {'matched':>8} {'kept':>6}  applies")
    for s in strategies:
        r = rec[s["id"]]
        print(f"{s['id']:22} {s['kind']:10} {s['tier']:>4} {r['checks']:>8} {r['tried']:>7} {r['matched']:>8} "
              f"{r['kept']:>6}  {s['applies'][:70]}")


# -- template strategies: each returns [(variant, source text, symbol)] for a function, or []

def nested(cls, body):
    """body inside cls's namespaces; (the namespaces' opening, closing)."""
    parts = cls.split("::")[:-1]
    return "".join(f"namespace {p} {{\n" for p in parts) + body + "}\n" * len(parts)


def table_destructor(r, every):
    """D1 or D0 from the function table alone: a class's vtable has its destructors as two
    slots named ~Class (the method column); the lower is the complete one (D1), the higher
    the deleting one (D0), as the Itanium ABI lays them out."""
    if not r["method"].startswith("~") or not r["slot"].isdigit():
        return None
    slots = sorted({int(x["slot"]) for x in every
                    if x["class"] == r["class"] and x["module"] == r["module"]
                    and x["method"].startswith("~") and x["slot"].isdigit()})
    if len(slots) != 2:
        return None
    return "D1" if int(r["slot"]) == slots[0] else "D0"


def family_destructor(r, siblings, bases, structor_slot, every=()):
    kind = structor_slot(siblings) or table_destructor(r, every)
    cls = r["class"]
    if kind not in ("D1", "D0") or not cls or not NAME.match(cls):
        return []
    base = (bases.get(cls) or [None])[0]
    if base and not NAME.match(base):
        return []
    short = cls.split("::")[-1]
    symbol = "_ZN" + "".join(f"{len(p)}{p}" for p in cls.split("::")) + f"{kind}Ev"
    where = r["start"] if r["module"] == "code.bin" else f"{r['module']}:0x{r['start']}"
    where = f"0x{where}" if r["module"] == "code.bin" else where
    out = []
    for member in (False, True):
        lines = ['#include "Unk_DestructibleMember.h"', ""] if member else []
        if base:
            lines.append(nested(base, f"class {base.split('::')[-1]} {{\npublic:\n    virtual ~{base.split('::')[-1]}();\n}};\n"))
        decl = (f"class {short}" + (f" : public ::{base}" if base else "") + " {\npublic:\n"
                + ("    Unk_DestructibleMember m_member;  // a guess: a member with a destructor\n" if member else "")
                + f"    virtual ~{short}();\n}};\n")
        definition = f"//! {where} {symbol}\n{short}::~{short}() {{}}\n"
        lines.append(nested(cls, decl + definition))
        out.append(("member" if member else "plain", "\n".join(lines), symbol))
    return out


TEMPLATES = {"family-destructor": family_destructor}


def rows_for(args, every, matched):
    if args.list:
        wanted = set()
        for w in Path(args.list).read_text(encoding="utf-8").split():
            module, _, addr = w.rpartition(":")
            wanted.add((module or "code.bin", int(addr, 16)))
        rows = [r for r in every if (r["module"], int(r["start"], 16)) in wanted]
    else:
        import packets
        fam = packets.family(args.family)
        rows = [r for r in every if r["class"] in fam]
    return [r for r in rows if (r["module"], int(r["start"], 16)) not in matched
            and int(r["end"], 16) - int(r["start"], 16) <= args.max and r["mode"] == "arm"]


def try_(strategies, args):
    import match
    import packets
    matched, matched_rows, every = packets.matched_slots()
    bases, _ = packets.class_graph()
    rows = rows_for(args, every, matched)
    folder = config.BUILD / "strategies" / args.name
    jobs = defaultdict(list)      # (id, variant) -> [(path, [(where, symbol)])]
    for s in strategies:
        make = TEMPLATES.get(s.get("selector", ""))
        if not make:
            continue
        for r in rows:
            sibs = packets.slot_siblings(r, matched_rows)
            for variant, text, symbol in make(r, sibs, bases, packets.structor_slot, every):
                where = re.search(r"^//! (\S+)", text, re.M).group(1)
                path = folder / s["id"] / variant / f"{r['module']}_{r['start']}.cpp"
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_text(text, encoding="utf-8", newline="\n")
                jobs[(s["id"], variant)].append((str(path), [(where, symbol)]))
    if not jobs:
        print(f"no template strategy applies to the {len(rows)} open functions given")
        return {}
    os.environ["MATCH_TOOL"] = "strategies.py"
    found = {}
    for (sid, variant), batch in sorted(jobs.items()):
        os.environ["MATCH_STRATEGY"] = f"{sid}:{variant}"
        results = match.check_parallel(batch)
        counts = defaultdict(int)
        for (path, items), (res, _) in zip(batch, results):
            for (where, _), one in zip(items, res):
                status = one[0] if isinstance(one, tuple) else getattr(one, "status", str(one))
                counts[status] += 1
                if status == "match":
                    found.setdefault(where, (sid, variant, path))
        print(f"{sid}:{variant}: {len(batch)} checked, " + ", ".join(f"{k} {v}" for k, v in sorted(counts.items())))
    for where, (sid, variant, path) in sorted(found.items()):
        print(f"  MATCH {where} by {sid}:{variant} ({Path(path).relative_to(ROOT).as_posix()})")
    print(f"{len(found)} of {len(rows)} open functions matched in build/, waiting for review")
    return found


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["list", "try"])
    ap.add_argument("--list")
    ap.add_argument("--family")
    ap.add_argument("--max", type=int, default=128)
    ap.add_argument("--name", default="strategies")
    args = ap.parse_args()
    strategies = catalog()
    if args.command == "list":
        list_(strategies)
    else:
        if not (args.list or args.family):
            ap.error("try needs --list or --family")
        if not re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9_.-]{0,63}", args.name):
            ap.error("--name: letters, digits, _ . -")
        try_(strategies, args)


if __name__ == "__main__":
    main()
