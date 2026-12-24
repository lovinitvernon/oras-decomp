"""Group near misses by how they differ from the game, so one cause is found once for many.

  python -I scripts/nearmiss.py group [--tool T] [--strategy S] [--diffs N] [--name NAME] [--jobs J]
  python -I scripts/nearmiss.py show NAME [--top N]

`group` takes every function whose closest attempt in the attempts store (tools/attempts.py),
among those of the tool and strategy given, differs by 1..N words; compiles that attempt again;
and describes the difference with tools/match.py's own comparison: the size of the game's
function and ours in words, and for each differing word the game's instruction and ours,
reduced to their mnemonics (registers, offsets and targets left out), plus the game's whole
function as a mnemonic sequence. Functions with the same description form a group.

Everything is written to build/<version>/nearmiss/<NAME>.json (the game's mnemonics are
derived from the game: never copy them into a tracked file). `show` prints the groups,
largest first, with the families and modules they span, so a cause shared across families
stands out; a representative of each group is the one to study.
"""
import argparse
import json
import os
import re
import sqlite3
import sys
import tempfile
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "local"), str(ROOT / "scripts")]
import config      # noqa: E402
import attempts    # noqa: E402

COND = re.compile(r"^(b|bl|blx|bx|ldr|str|mov|add|sub|pop|push|ldm|stm|cmp)(eq|ne|cs|cc|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?$")


def mnemonic(text):
    """an instruction's text reduced to its operation: `ldr r1, [pc, #4]` -> `ldr pc-rel`,
    `str r1, [r0]` -> `str`, `b #0x1e838c` -> `b`; a data word -> `.word`."""
    if not text:
        return ".word"
    op, _, rest = text.partition(" ")
    if op == "ldr" and "[pc" in rest:
        return "ldr pc-rel"
    if op in ("pop", "push", "stmdb", "ldm", "ldmia") or op.startswith(("pop", "push")):
        regs = rest.count(",") + 1
        return f"{op} {regs}"
    return op


_rows = None


def table_rows():
    """{(module, start): functions.csv row}."""
    global _rows
    if _rows is None:
        import csv
        _rows = {}
        with open(config.CONFIG / "functions.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                _rows[(r["module"], int(r["start"], 16))] = r
    return _rows


def describe(job):
    """the difference of one attempt: {where, size_game, size_ours, diffs: [(game, ours)], game, ours}."""
    import match
    path, where, symbol = job
    flags = config.DEFAULT_FLAGS
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(tmp) / "unit.o"
        ok, log = match.compile_source(path, config.DEFAULT_CC, flags, out)
        if not ok:
            return {"where": where, "error": (attempts.note(log) or "compile error")}
        obj = match.Object(out)
        funcs = obj.functions()
        func = next((f for f in funcs if f["name"] == symbol), None) or next(
            (f for f in funcs if symbol in f["name"]), None)
        if func is None:
            return {"where": where, "error": "symbol not emitted", "emitted": sorted(f["name"] for f in funcs)}
        code, relocs, thumb = obj.body(func)
        image, addr, main = match.locate(where)
        found = match.compare(image, addr, code, relocs, obj) + match.size_check(image, addr, len(code), main)
    import functable
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    game_size = (image.translate(entry[0]) - addr) if entry else len(code)
    game = image.bytes(addr, game_size)
    gd, od = match.disasm(game, addr), match.disasm(code, addr)
    diffs = []
    for off, kind, text in found:
        if kind != "diff":
            continue
        if text.startswith("size:"):
            continue
        diffs.append((mnemonic(gd.get(off)), mnemonic(od.get(off)) + (" reloc" if off in relocs else "")))
    calls = []
    for off in range(0, game_size, 4):
        w = int.from_bytes(game[off:off + 4], "little")
        if (w & 0x0E000000) == 0x0A000000 and (w >> 28) != 0xF:        # b / bl, any condition
            target = match.branch_target(w, addr + off)
            r = table_rows().get((module, target))
            stub = None
            if r is None and image.name != "code.bin" and image.in_code(target) and image.word(target) == 0xE51FF004:
                got = image.reloc(target + 4)      # a module's import stub: the symbol the loader fills
                stub = got[1][0] if got and got[0] == "name" else (f"{got[1][0]}" if got else None)
            calls.append({"link": bool(w & 0x01000000), "last": off + 4 >= game_size - 8, "at": off // 4,
                          "target": f"{module}:{target:08X}", "import": stub,
                          "cls": r["class"] if r else None, "method": r["method"] if r else None,
                          "known": r is not None})
    return {"where": where, "size_game": game_size // 4, "size_ours": len(code) // 4, "diffs": diffs, "calls": calls,
            "game": [mnemonic(gd.get(o)) for o in range(0, game_size, 4)],
            "ours": [mnemonic(od.get(o)) for o in range(0, len(code), 4)]}


def signature(d):
    if "error" in d:
        return "error: " + d["error"]
    shape = " ".join(d["game"])
    delta = d["size_game"] - d["size_ours"]
    return f"game {d['size_game']} words, ours {d['size_ours']} ({'+' if delta >= 0 else ''}{delta}) | game: {shape}"


def candidates(tool, strategy, most_diffs):
    """[(path, where, symbol, func)] the closest attempt per function, of that tool and strategy,
    that differs by 1..most_diffs words; functions matched by anything are left out."""
    db = attempts.db()
    q = """SELECT func, where_, symbol, path, diffs FROM attempt a
           WHERE version = ? AND tool = ? AND strategy LIKE ? AND status = 'differ' AND diffs BETWEEN 1 AND ?
             AND func NOT IN (SELECT func FROM attempt WHERE version = ? AND status = 'match')
           ORDER BY func, diffs, at DESC"""
    seen, out = set(), []
    for func, where, symbol, path, diffs in db.execute(q, (config.VERSION, tool, strategy + "%", most_diffs, config.VERSION)):
        if func in seen or not path or not (ROOT / path).exists():
            continue
        seen.add(func)
        out.append((str(ROOT / path), where, symbol, func))
    return out


def group(args):
    jobs = candidates(args.tool, args.strategy, args.diffs)
    print(f"{len(jobs)} near misses of {args.tool} {args.strategy} (1..{args.diffs} words)")
    with ProcessPoolExecutor(args.jobs) as pool:
        described = list(pool.map(describe, [(p, w, s) for p, w, s, _ in jobs], chunksize=8))
    import csv
    rows = {}
    with open(config.CONFIG / "functions.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            rows[f"{r['module']}:{r['start']}"] = r
    import packets
    out = []
    for (path, where, symbol, func), d in zip(jobs, described):
        r = rows.get(func, {})
        d.update(func=func, symbol=symbol, path=Path(path).relative_to(ROOT).as_posix(),
                 cls=r.get("class", ""), slot=r.get("slot", ""),
                 family=packets.family_root(r["class"]) if r.get("class") else "",
                 variant=Path(path).parent.name, signature=signature(d))
        out.append(d)
    folder = config.BUILD / "nearmiss"
    folder.mkdir(parents=True, exist_ok=True)
    (folder / f"{args.name}.json").write_text(json.dumps(out, indent=1), encoding="utf-8", newline="\n")
    print(f"written: {(folder / (args.name + '.json')).relative_to(ROOT).as_posix()}")
    show(args.name, 15)


def idioms_for(diffs, strategies=None):
    """the catalog's idioms whose `diff` is this one differing word ([game, ours] mnemonics)."""
    if len(diffs) != 1:
        return []
    if strategies is None:
        import strategies as s_
        strategies = s_.catalog()
    game, ours = diffs[0][0], diffs[0][1].removesuffix(" reloc")
    return [s["id"] for s in strategies if s.get("diff") == [game, ours]]


def show(name, top):
    data = json.loads((config.BUILD / "nearmiss" / f"{name}.json").read_text(encoding="utf-8"))
    groups = defaultdict(list)
    for d in data:
        groups[d["signature"]].append(d)
    print(f"{len(data)} near misses in {len(groups)} groups")
    for sig, ds in sorted(groups.items(), key=lambda kv: -len(kv[1]))[:top]:
        fams = Counter(d["family"] for d in ds)
        mods = Counter(d["func"].split(":")[0] for d in ds)
        var = Counter(d["variant"] for d in ds)
        slots = Counter(d["slot"] for d in ds)
        print(f"\n{len(ds):4}  {sig[:150]}")
        print(f"      diffs: {Counter(tuple(map(tuple, d.get('diffs', []))) for d in ds).most_common(2)}")
        print(f"      {len(fams)} families (top: {', '.join(f'{k} {v}' for k, v in fams.most_common(3))}); "
              f"{len(mods)} programs; slots {dict(slots.most_common(3))}; variants {dict(var)}")
        print(f"      e.g. {', '.join(d['func'] for d in ds[:3])}")
        for sid in idioms_for(ds[0].get("diffs", [])):
            print(f"      idiom: {sid} (scripts/catalog.toml)")


def causes(d, rows):
    """the structural causes of one destructor near miss, in words: what the game's destructor
    does that a bare `~X() {}` over a base with a virtual destructor does not."""
    if "error" in d:
        return ["not compiled: " + d["error"]]
    g = d["game"]
    out = []
    vptrs = sum(1 for i, m in enumerate(g) if m == "ldr pc-rel" and any(x == "str" for x in g[i + 1:i + 3]))
    if vptrs > 1:
        out.append(f"{vptrs} vtable stores (a secondary base or a member with a vtable)")
    elif vptrs == 1:
        out.append("stores its own vtable (a member to destroy, or a base destructor not inlined)")
    import packets
    bases, _ = packets.class_graph()
    chain, c = set(), d.get("cls")
    while c and c not in chain:
        chain.add(c)
        c = (bases.get(c) or [None])[0]
    kinds = Counter()
    for call in d.get("calls", []):
        if not call["known"]:
            kinds["a call outside the table (an import)"] += 1
        elif call["method"] and call["method"].startswith("~") and call["cls"] in chain:
            kinds["a base destructor" + (", tail" if not call["link"] else ", called")] += 1
        elif call["method"] and call["method"].startswith("~"):
            kinds["a member's destructor (another class)"] += 1
        elif call["link"]:
            kinds["a call to a function that is no destructor in the table"] += 1
    for k, n in sorted(kinds.items()):
        out.append(f"{n} x {k}")
    if any(m.startswith("blx") for m in g):
        out.append("a virtual call (an owned object deleted through its destructor)")
    if any(m in ("cmp", "beq", "bne", "cmpne") for m in g):
        out.append("a null test (a pointer member deleted if set)")
    if any(m == "b" for m in g[-3:]):
        out.append("ends in a tail call (the base destructor)")
    return out or ["same shape: look at the differing word"]


def why(args):
    import csv
    data = json.loads((config.BUILD / "nearmiss" / f"{args.name}.json").read_text(encoding="utf-8"))
    methods = {}
    with open(config.CONFIG / "functions.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["name"]:
                methods[r["name"]] = r["method"]
    by_cause, by_part = Counter(), Counter()
    for d in data:
        cs = causes(d, methods)
        d["causes"] = cs
        by_cause[" + ".join(cs)] += 1
        for c in cs:
            by_part[re.sub(r"^\d+ (x )?", "N x ", c)] += 1
    (config.BUILD / "nearmiss" / f"{args.name}.json").write_text(json.dumps(data, indent=1), encoding="utf-8", newline="\n")
    print(f"{len(data)} near misses; each cause, and in how many:")
    for c, n in by_part.most_common():
        print(f"{n:5}  {c}")
    print("\ncombinations, the most common:")
    for c, n in by_cause.most_common(args.top):
        print(f"{n:5}  {c}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["group", "show", "why"])
    ap.add_argument("name", nargs="?")
    ap.add_argument("--tool", default="strategies.py")
    ap.add_argument("--strategy", default="family-destructor")
    ap.add_argument("--diffs", type=int, default=2)
    ap.add_argument("--jobs", type=int, default=max(1, (os.cpu_count() or 2) - 2))
    ap.add_argument("--top", type=int, default=15)
    a = ap.parse_args()
    if a.command == "group":
        a.name = a.name or a.strategy
        group(a)
    elif a.command == "why":
        a.name = a.name or a.strategy
        why(a)
    else:
        show(a.name or a.strategy, a.top)


if __name__ == "__main__":
    main()
