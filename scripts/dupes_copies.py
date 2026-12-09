"""Check the unmatched copies of scripts/dupes.py's groups against a matched member's source.

  python -I scripts/dupes_copies.py [--min 5] [--out build/dupes_copies.json]

For every group of build/dupes.json with a member in config/as-v1.4/matched.csv, each member
that has no source yet and is not a fragment or an import veneer (scan.py's kind), and whose
body is at least --min bytes, is checked with tools/match.py against the source of a matched
member, under that member's symbol: one compile per source. Nothing is written in src/
unless --apply: then each copy that matches, when its source holds one unnamed function
(f_<Module>_<offset>, sub_<address>), is written to src/<program>/unsorted/<its own name>.cpp
with that source's text, its names and //! line those of its own address, and kept only when
match.py says MATCH for it there (honest.py included). A function with a //! line already, or
a file that is there, is left alone.

The results (copy, source, symbol, status) go to --out, a summary to stdout.
"""
import argparse
import csv
import json
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import config  # noqa: E402
import match  # noqa: E402

GOOD = {"func", "ctor", "thunk", "import-call", "thumb"}
MARK = re.compile(r"^//!\s+(\S+)\s+\S+.*$", re.M)


def where(f):
    return f"{f['m']}:0x{f['a']:08X}"


def candidates(min_size):
    """[(copy entry, matched where, symbol, source)]: each copy with the first matched member
    of its group."""
    groups = json.load(open(ROOT / "build" / "dupes.json"))
    rows = {r["where"] if ":" in r["where"] else "code.bin:" + r["where"]: r
            for r in csv.DictReader(open(config.CONFIG / "matched.csv", encoding="utf-8"))}
    out = []
    for v in groups.values():
        if len(v) < 2 or v[0]["n"] < min_size:
            continue
        done = [f for f in v if where(f) in rows]
        if not done:
            continue
        ref = rows[where(done[0])]
        for f in v:
            if where(f) not in rows and f["kind"] in GOOD:
                out.append((f, where(done[0]), ref["symbol"], ref["source"]))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--min", type=int, default=5, help="smallest body in bytes")
    ap.add_argument("--out", default=str(ROOT / "build" / "dupes_copies.json"))
    ap.add_argument("--apply", action="store_true", help="write the copies that match")
    args = ap.parse_args()
    cands = candidates(args.min)
    by_source = defaultdict(list)
    for c in cands:
        by_source[(c[3], c[2])].append(c)
    results = []
    for (source, sym), cs in sorted(by_source.items()):
        got = match.check_many(ROOT / source, [(where(c[0]), sym) for c in cs])
        for c, r in zip(cs, got):
            results.append(dict(where=where(c[0]), n=c[0]["n"], kind=c[0]["kind"], ref=c[1],
                                symbol=sym, source=source, status=r[0], diffs=r[1], opens=r[2]))
        print(f"{source} {sym}: {dict(Counter(r[0] for r in got))}", file=sys.stderr)
    Path(args.out).write_text(json.dumps(results, indent=1))
    print(f"{len(results)} copies checked: {dict(Counter(r['status'] for r in results))}")
    for status in ("match", "match?"):
        mods = Counter(r["where"].split(":")[0] for r in results if r["status"] == status)
        if mods:
            print(f"  {status} by module: {dict(mods.most_common())}")
    if args.apply:
        apply([r for r in results if r["status"] == "match"])


def own_name(where):
    """the name of an unnamed function: sub_<address> in code.bin, f_<Module>_<offset>."""
    module, _, off = where.rpartition(":")
    return f"sub_{int(off, 16):08X}" if module == "code.bin" else f"f_{module}_{int(off, 16):08X}"


def written():
    """{(module, address)} of every //! line in src/."""
    out = set()
    for path in (ROOT / "src").rglob("*.c*"):
        for m in MARK.finditer(path.read_text(encoding="utf-8", errors="replace")):
            module, _, off = m.group(1).rpartition(":")
            out.add((module or "code.bin", int(off, 16)))
    return out


def apply(found):
    """write each matching copy as its own source, its names those of its own address, and
    keep it only where match.py says MATCH under the new name."""
    have = written()
    jobs = []
    for r in found:
        module, _, off = r["where"].rpartition(":")
        if (module, int(off, 16)) in have:
            continue
        text = (ROOT / r["source"]).read_text(encoding="utf-8")
        marks = MARK.findall(text)
        old = r["symbol"]
        if len(marks) != 1 or not re.fullmatch(r"(sub|f_\w+)_[0-9A-F]{8}", old):
            print(f"skipped {r['where']}: {r['source']} is not one unnamed function", file=sys.stderr)
            continue
        new = own_name(r["where"])
        old_addr, new_addr = old[-8:], new[-8:]
        text = text.replace(old, new).replace(f"Unk_{old_addr}", f"Unk_{new_addr}")
        text = MARK.sub(f"//! {r['where']} {new}", text)
        target = config.program_dir(module) / "unsorted" / f"{new}.cpp"
        if target.exists():
            continue
        same = MARK.sub(f"//! {r['where']} {old}", (ROOT / r["source"]).read_text(encoding="utf-8"))
        jobs.append((target, [(r["where"], new)], text, same, r))
    kept = run(jobs)
    # a method of a class declared in a shared header cannot take a new name: as
    # tools/copies.py does, the copy keeps the class's names, under the source's own file name
    retry = []
    for target, items, text, same, r in jobs:
        if target in kept:
            continue
        module = items[0][0].rpartition(":")[0]
        there = config.program_dir(module) / "unsorted" / Path(r["source"]).name
        if not there.exists():
            retry.append((there, [(items[0][0], r["symbol"])], same, None, r))
    kept |= run(retry)
    print(f"{len(kept)} of {len(jobs)} written")


def run(jobs):
    """check each (target, items, text, ...): kept where MATCH and no trick, removed otherwise."""
    kept = set()
    if not jobs:
        return kept
    for target, _, text, *_ in jobs:     # check_parallel writes a text only when not cached
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(text, encoding="utf-8", newline="\n")
    for job, (res, hacks) in zip(jobs, match.check_parallel([j[:2] for j in jobs])):
        target = job[0]
        ok = res[0][0] == "match" and not hacks
        print(f"{'kept' if ok else 'removed'} {target.relative_to(ROOT).as_posix()}: {res[0][0]}")
        if ok:
            kept.add(target)
        else:
            target.unlink(missing_ok=True)
    return kept


if __name__ == "__main__":
    main()
