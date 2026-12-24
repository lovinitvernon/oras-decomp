"""Write the functions that give a module's constant handler table and its length.

  python -I scripts/old/handler_tables.py [--module DllBattle] [--limit N] [--apply]

A function of this kind stores a small count through its argument and returns the address
of a table in the module's constant data (Unk_HandlerEntry, include/DllBattle/
Unk_HandlerTable.h: a word, then a code address). scripts/dupes.py groups them by count;
this takes every unmatched function of build/dupes.json whose shape is one of those groups'
(found from the shape of DllBattle:0x000AE548 with any count), writes

    const Unk_HandlerEntry* f_<Module>_<offset>(u32* count) { *count = N; return table; }

with the table as an extern (data_<Module>_<offset>), and checks it with tools/match.py.
Without --apply nothing is kept in src/; with it, the sources that MATCH (honest.py
included) are kept and the others removed. --limit checks only the first N.
"""
import argparse
import json
import re
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import config  # noqa: E402
import match  # noqa: E402

MOV_R1 = 0xE3A01000           # mov r1, #imm (no rotation): the count
SHAPE = (0xE5801000, 0xE59F0000, 0xE12FFF1E)   # str r1, [r0]; ldr r0, [pc]; bx lr

TEMPLATE = """#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry {table}[];

// gives its table of handlers and, through count, the number of entries ({count})
//! {where} {name}
const Unk_HandlerEntry* {name}(u32* count) {{
    *count = {count};
    return {table};
}}
"""


def found(module):
    """[(address, count, table address)] of the module's functions of this kind with no
    //! line yet."""
    groups = json.load(open(ROOT / "build" / "dupes.json"))
    image = config.Image(module)
    have = set()
    for path in config.program_dir(module).rglob("*.c*"):
        have |= {int(m, 16) for m in re.findall(rf"^//!\s+{module}:0x([0-9A-Fa-f]+)", path.read_text(encoding="utf-8"), re.M)}
    out = []
    for v in groups.values():
        for f in v:
            if f["m"] != module or f["n"] != 20 or f["a"] in have:
                continue
            a = f["a"]
            first = image.word(a)
            if first & 0xFFFFFF00 != MOV_R1 or tuple(image.word(a + 4 * i) for i in (1, 2, 3)) != SHAPE:
                continue
            reloc = image.reloc(a + 16)
            if not reloc or reloc[0] != "here" or image.segment_kind(reloc[1]) != 1:
                continue
            out.append((a, first & 0xFF, reloc[1]))
    return sorted(out)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--module", default="DllBattle")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()
    module = args.module
    todo = found(module)
    print(f"{len(todo)} functions; counts {dict(Counter(c for _, c, _ in todo))}")
    if args.limit:
        todo = todo[:args.limit]
    folder = config.program_dir(module) / "unsorted"
    jobs = []
    for a, count, table in todo:
        name = f"f_{module}_{a:08X}"
        target = folder / f"{name}.cpp"
        if target.exists():
            continue
        text = TEMPLATE.format(where=f"{module}:0x{a:08X}", name=name, count=count,
                               table=f"data_{module}_{table:08X}")
        # written here: check_parallel writes a text only when its result is not cached
        target.write_text(text, encoding="utf-8", newline="\n")
        jobs.append((target, [(f"{module}:0x{a:08X}", name)], text))
    results = match.check_parallel([j[:2] for j in jobs])
    status = Counter()
    for (target, items, _), (res, hacks) in zip(jobs, results):
        ok = res[0][0] == "match" and not hacks
        status["match" if ok else res[0][0] if not hacks else "hack"] += 1
        if not ok:
            print(f"{items[0][0]}: {res[0][0]} {hacks or ''}")
        if not (ok and args.apply):
            target.unlink(missing_ok=True)
    print(f"checked {len(jobs)}: {dict(status)}" + ("" if args.apply else " (not kept: --apply)"))


if __name__ == "__main__":
    main()
