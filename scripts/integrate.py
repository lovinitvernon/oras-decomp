"""Move matches that wait for review in build/ into src/, checked again where they land.

  python -I scripts/integrate.py plan  <matches.txt>   what would be written where; writes nothing
  python -I scripts/integrate.py apply <matches.txt> [--only WHERE ...]

<matches.txt> is the list `strategies.py try` prints (`MATCH <where> by <strategy> (<path>)`) or a
runner's `waiting.txt`. For each class it writes one file, `src/<main|Module>/<namespace>/<Class>.cpp`,
with a D1 and a D0 whose bodies are the same written once under both `//!` lines. A member type
the template wrote as `t_<address>` is named by the class whose destructor is at that address
(functions.csv, `~Class`) when the source still matches with that name; otherwise it stays as
written. Every file is checked again in place (`match.py check --sym`), in Alpha Sapphire and,
where `orig/or-v1.4` exists, Omega Ruby: a file whose functions are not all MATCH in Alpha
Sapphire, or MATCH in Omega Ruby where the map says `same`, is removed again and reported. A path
that already exists is never written (the class's file goes to `<Class>_dtor.cpp` beside it). Then run `honest.py` and `report.py record` (both versions)
and review the diff: the script decides placement, a person decides acceptance.
"""
import argparse
import csv
import os
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "scripts"), str(ROOT / "tools")]

ENTRY = re.compile(r"MATCH (\S+) by (\S+) \((\S+)\)")
MARK = re.compile(r"^//! (\S+) (\S+)$", re.M)
TYPE = re.compile(r"\bt_(?:([A-Za-z]\w*)_)?([0-9A-F]{8})\b")
NAME = re.compile(r"^[A-Za-z_]\w*(::[A-Za-z_]\w*)*$")


def demangle_dtor(sym):
    """'_ZN3app4tool14DrawLytTextureD1Ev' -> (['app', 'tool', 'DrawLytTexture'], 'D1')."""
    m = re.fullmatch(r"_ZN((?:\d+\w+?)+)(D[012])Ev", sym)
    if not m:
        return None, None
    parts, s = [], m.group(1)
    while s:
        n = re.match(r"\d+", s).group(0)
        parts.append(s[len(n):len(n) + int(n)])
        s = s[len(n) + int(n):]
    return parts, m.group(2)


WAITING = re.compile(r"^(\S+) \S+ (\S+\.(?:c|cpp)) \((.+)\)$")


def read_entries(path):
    """[(where, strategy or tool, source)] from `strategies.py try`'s MATCH lines or a runner's
    waiting.txt (`<where> <symbol> <source> (<tool>)`)."""
    out = []
    for line in Path(path).read_text(encoding="utf-8").splitlines():
        m = ENTRY.search(line)
        if m:
            out.append((m.group(1), m.group(2), ROOT / m.group(3)))
            continue
        m = WAITING.match(line.strip())
        if m:
            out.append((m.group(1), m.group(3), ROOT / m.group(2)))
    return out


def table_dtors():
    """{(module, start): class} of rows whose method is the class's destructor."""
    out = {}
    with open(ROOT / "config" / "as-v1.4" / "functions.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            cls = r["class"]
            if cls and NAME.match(cls) and r["method"] == "~" + cls.split("::")[-1]:
                out[(r["module"], int(r["start"], 16))] = cls
    return out


def or_status():
    """{(module, start): status} from config/or-v1.4/map.csv."""
    path = ROOT / "config" / "or-v1.4" / "map.csv"
    if not path.exists():
        return {}
    with open(path, encoding="utf-8", newline="") as f:
        return {(r["module"], int(r["start"], 16)): r["status"] for r in csv.DictReader(f)}


def place(where):
    module, _, addr = where.rpartition(":")
    return (module or "code.bin", int(addr, 16))


def dedupe(text):
    """drop a declaration line repeated verbatim before the first namespace or class."""
    out, seen, body = [], set(), False
    for line in text.split("\n"):
        if line.startswith(("namespace", "class")):
            body = True
        if not body and line.strip() and line in seen:
            continue
        seen.add(line)
        out.append(line)
    return "\n".join(out)


def name_types(text, module, dtors):
    """the source with each t_<address> member type named by its destructor's class, or None."""
    import strategies
    named = {}
    for token, mod, addr in {(m.group(0), m.group(1), m.group(2)) for m in TYPE.finditer(text)}:
        cls = dtors.get((mod or "code.bin", int(addr, 16)))
        if cls is None or (mod or "code.bin") != module:
            continue
        named[token] = cls
    if not named:
        return None
    out = text
    for token, cls in named.items():
        short = cls.split("::")[-1]
        if re.search(rf"\bclass {short}\b", out):
            return None                       # the name is already a class in this file
        decl = re.search(rf"^struct {token} \{{.*$", out, re.M).group(0)
        repl = strategies.nested(cls, f"class {short} {{  // a member's class, from its destructor's address\n"
                                 f"public:\n    ~{short}();\n}};\n").rstrip("\n")
        out = out.replace(decl, repl)
        out = re.sub(rf"\b{token}\b", "::" + cls, out)
    return out


def target(module, parts):
    """src/<main|Module>/<namespace>/<Class>.cpp, or <Class>_dtor.cpp beside a file of that name
    (another class's, or written by hand): a file is never shared with what was there."""
    top = "main" if module == "code.bin" else module
    path = ROOT / "src" / top / Path(*parts[:-1]) / f"{parts[-1]}.cpp"
    return path if not path.exists() else path.with_name(f"{parts[-1]}_dtor.cpp")


def build(entries, dtors):
    """[(path, text, [(where, sym)], strategies, named_text or None)] and the problems found."""
    groups, problems = {}, []
    for where, strat, path in entries:
        text = path.read_text(encoding="utf-8")
        marks = MARK.findall(text)
        if len(marks) != 1:
            problems.append(f"{where}: {len(marks)} //! lines in {path.name}")
            continue
        sym = marks[0][1]
        parts, kind = demangle_dtor(sym)
        if not parts:
            problems.append(f"{where}: {sym} is not a destructor symbol")
            continue
        module = place(where)[0]
        groups.setdefault((module, tuple(parts)), []).append((where, sym, kind, strat, text))
    plans = []
    for (module, parts), items in sorted(groups.items()):
        items.sort(key=lambda i: i[2], reverse=True)          # D1 before D0
        base = items[0][4]
        strip = lambda t: MARK.sub("", t)
        if any(strip(i[4]) != strip(base) for i in items[1:]):
            problems.append(f"{module} {'::'.join(parts)}: D0 and D1 bodies differ; left for a person")
            continue
        first = MARK.search(base).group(0)
        marks = "\n".join(f"//! {w} {s}" for w, s, _, _, _ in items)
        text = dedupe(base.replace(first, marks))
        strats = sorted({i[3] for i in items})
        head = ("// Written from the destructor's teardown plan by scripts/strategies.py "
                f"({', '.join(strats)}), no AI;\n// checked in place by scripts/integrate.py. "
                "Fields and member types are guesses from the destructor.\n\n")
        text = head + text
        plans.append((target(module, list(parts)), text, [(w, s) for w, s, _, _, _ in items],
                      strats, name_types(text, module, dtors)))
    return plans, problems


def check(path, where, sym, version):
    env = dict(os.environ, MATCH_VERSION=version, MATCH_TOOL="integrate.py")
    done = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "match.py"), "check",
                           str(path), where, "--sym", sym], cwd=ROOT, env=env,
                          capture_output=True, text=True, encoding="utf-8", errors="replace")
    last = (done.stdout.strip().splitlines() or ["RESULT: ERROR"])[-1]
    return last.replace("RESULT: ", "")


def verify(path, marks, orstat, has_or):
    """(ok, notes): every mark MATCH in AS; in OR where the map says same."""
    notes = []
    for where, sym in marks:
        res = check(path, where, sym, "as-v1.4")
        if res != "MATCH":
            return False, [f"{where} AS {res}"]
        if has_or:
            st = orstat.get(place(where), "?")
            r = check(path, where, sym, "or-v1.4")
            notes.append(f"{where} OR {r} ({st})")
            if st == "same" and r != "MATCH":
                return False, notes
    return True, notes


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["plan", "apply"])
    ap.add_argument("matches")
    ap.add_argument("--only", nargs="*")
    ap.add_argument("--jobs", type=int, default=8)
    args = ap.parse_args()
    entries = read_entries(args.matches)
    if args.only:
        entries = [e for e in entries if e[0] in set(args.only)]
    plans, problems = build(entries, table_dtors())
    for p in problems:
        print("skip:", p)
    if args.command == "plan":
        for path, _, marks, strats, named in plans:
            flag = "exists!" if path.exists() else ("types named" if named else "")
            print(f"{path.relative_to(ROOT).as_posix():80} {len(marks)} fn  {flag}")
        print(f"{len(plans)} files for {sum(len(p[2]) for p in plans)} functions")
        return
    orstat = or_status()
    has_or = (ROOT / "orig" / "or-v1.4").exists()

    def one(plan):
        path, text, marks, _, named = plan
        if path.exists():
            return path, False, ["exists; not written"], False
        path.parent.mkdir(parents=True, exist_ok=True)
        if named:
            path.write_text(named, encoding="utf-8", newline="\n")
            ok, notes = verify(path, marks, orstat, has_or)
            if ok:
                return path, True, notes, True
        path.write_text(text, encoding="utf-8", newline="\n")
        ok, notes = verify(path, marks, orstat, has_or)
        if not ok:
            path.unlink()
        return path, ok, notes, False

    written = failed = 0
    with ThreadPoolExecutor(args.jobs) as pool:
        for path, ok, notes, named in pool.map(one, plans):
            rel = path.relative_to(ROOT).as_posix()
            if ok:
                written += 1
                print(f"ok   {rel}{'  (types named)' if named else ''}  " + "; ".join(n for n in notes if "MATCH (" not in n))
            else:
                failed += 1
                print(f"FAIL {rel}: " + "; ".join(notes))
    print(f"{written} files written, {failed} not; next: tools/honest.py src include, "
          "scripts/report.py record (and --version or-v1.4), then review the diff")


if __name__ == "__main__":
    main()
