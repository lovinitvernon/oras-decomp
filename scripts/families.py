"""Write the copies of a hand-matched function that have the same code once addresses are masked.

  python -I scripts/families.py <family> [--limit N] [--apply] [--recheck]

A family is one hand-matched function (its reference) and every entry of functions.csv whose
code scripts/dupes.py normalizes to the same bytes: the same instructions, other call targets,
pool words and data. Each family below knows what its functions do and writes a source for a
copy from that, with the copy's own name, its own data symbol (data_<Module>_<offset>,
data_<address>) and, where the family has them, its own constants read from its pool:

  cycle12      steps the byte at +4 of an Unk_Cycle12 on to the next of twelve (Sango modules)
  floatquad    a module's Unk_FloatQuad global built as (x, x, y, y) by a static initializer
  pooledtree   gives a subtree of an Unk_PooledTree back to the tree's free list

A copy that is matched already, listed in docs/skipped.md, has a file, or is not a whole
function (scripts/scan.py) is left out. Each source goes to src/<program>/unsorted/<name>.cpp
(the file's name is the function's: a static initializer is named after its file). Nothing is
kept without --apply; with it the sources that MATCH (honest.py included) are kept and the
others removed. --limit checks only the first N. --recheck checks the family's sources already
in src/ instead (with MATCH_VERSION=or-v1.4 for Omega Ruby) and removes nothing.

The classes are in include/ (Unk_Cycle12.h, Unk_FloatQuad.h, Unk_PooledTree.h); their names
and fields are guesses, only the offsets are the game's.
"""
import argparse
import csv
import re
import struct
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "scripts"))
import config  # noqa: E402
import dupes  # noqa: E402
import match  # noqa: E402
import retarget  # noqa: E402
import scan  # noqa: E402


def symbol(module, addr):
    return f"sub_{addr:08X}" if module == "code.bin" else f"f_{module}_{addr:08X}"


def where(module, addr):
    return f"0x{addr:08X}" if module == "code.bin" else f"{module}:0x{addr:08X}"


def float_text(word):
    """the shortest literal that gives the float of the word back."""
    value = struct.unpack("<f", struct.pack("<I", word))[0]
    for digits in range(1, 10):
        text = f"{value:.{digits}g}"
        if struct.unpack("<I", struct.pack("<f", float(text)))[0] == word:
            break
    if "e" not in text and "." not in text:
        text += ".0"
    return text + "f"


def cycle12(image, module, addr, size):
    name = symbol(module, addr)
    return ('#include "Unk_Cycle12.h"\n\n'
            '// steps the index at +4 on to the next of twelve, wrapping to 0; always 0\n'
            f'//! {where(module, addr)} {name}\n'
            f'int {name}(Unk_Cycle12* p) {{\n'
            '    p->m_index = (p->m_index + 1) % 12;\n'
            '    return 0;\n'
            '}\n')


def pool_words(image, addr, size):
    """{register: pool word} of the copy's vldr loads, by the register they load."""
    out = {}
    for i in range(0, size, 4):
        w = image.word(addr + i)
        if (w & 0x0F3F0F00) == 0x0D1F0A00:                 # vldr sN, [pc, #imm]
            off = (w & 0xFF) * 4
            at = addr + i + 8 + (off if (w >> 23) & 1 else -off)
            reg = ((w >> 12) & 0xF) * 2 + ((w >> 22) & 1)
            out[reg] = image.word(at)
    return out


def floatquad(image, module, addr, size):
    target = retarget.pool_target(image, module, addr, size)
    words = pool_words(image, addr, size)
    if target is None or set(words) != {0, 1}:
        return None
    data = retarget.data_name(module, target)
    x, z = float_text(words[1]), float_text(words[0])   # s1 goes to +0 and +4, s0 to +8, +0xc
    return ('#include "Unk_FloatQuad.h"\n\n'
            f'// the module\'s ({x}, {x}, {z}, {z}), built by this file\'s static initializer\n'
            f'//! {where(module, addr)} {symbol(module, addr)}\n'
            f'Unk_FloatQuad {data}({x}, {x}, {z}, {z});\n')


def pooledtree(image, module, addr, size):
    name = symbol(module, addr)
    return ('#include "Unk_PooledTree.h"\n\n'
            '// gives the node and every node under it back to the tree\'s free list\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_PooledTree* tree, Unk_PooledTreeNode* node) {{\n'
            '    while (node) {\n'
            f'        {name}(tree, node->m_right);\n'
            '        Unk_PooledTreeNode* left = node->m_left;\n'
            '        node->m_right = tree->m_free;\n'
            '        tree->m_free = node;\n'
            '        node = left;\n'
            '    }\n'
            '}\n')


# family -> (its reference, the hand-matched source's function, and the writer of a copy)
FAMILIES = {
    "cycle12": (("DllSangoIntro", 0x4E0C), cycle12),
    "floatquad": (("DllBattleMatch", 0x1BEB8), floatquad),
    "pooledtree": (("code.bin", 0x18A000), pooledtree),
}
INCLUDE = {"cycle12": "Unk_Cycle12.h", "floatquad": "Unk_FloatQuad.h",
           "pooledtree": "Unk_PooledTree.h"}


def normalized(image, addr, size):
    return dupes.norm_arm(image, addr, size)[0]


def copies(family):
    """[(module, addr, size)] of the family's unmatched copies, the reference's first."""
    (ref_module, ref_addr), _ = FAMILIES[family]
    with open(config.CONFIG / "functions.csv", newline="", encoding="utf-8") as fh:
        rows = [r for r in csv.DictReader(fh) if r["mode"] == "arm"]
    sizes = {(r["module"], int(r["start"], 16)): int(r["end"], 16) - int(r["start"], 16)
             for r in rows}
    starts = {}
    for r in rows:
        starts.setdefault(r["module"], set()).add(int(r["start"], 16))
    images = {}

    def image_of(module):
        return images.get(module) or images.setdefault(module, config.Image(module))

    size = sizes[(ref_module, ref_addr)]
    want = normalized(image_of(ref_module), ref_addr, size)
    done, skip = scan.matched(), scan.skipped()
    found = []
    for (module, addr), n in sizes.items():
        if n != size or (module, addr) in done or (module, addr) in skip:
            continue
        image = image_of(module)
        if normalized(image, addr, n) != want:
            continue
        if scan.analyse(image, addr, n, starts[module])[0] != "func":
            continue
        found.append((module, addr, n))
    found.sort(key=lambda c: (c[:2] != (ref_module, ref_addr), c[0] != "code.bin", c[0], c[1]))
    return found, image_of


def recheck(family):
    """the family's sources in src/, checked against MATCH_VERSION's game."""
    include = f'#include "{INCLUDE[family]}"'
    jobs = []
    for path in sorted((ROOT / "src").rglob("*.cpp")):
        text = path.read_text(encoding="utf-8")
        if include not in text:
            continue
        for w, sym in re.findall(r"^//!\s+(\S+)\s+(\S+)", text, re.M):
            jobs.append((path.relative_to(ROOT).as_posix(), [(w, sym)]))
    status = Counter()
    for (path, items), (res, hacks) in zip(jobs, match.check_parallel(jobs)):
        ok = res[0][0] == "match" and not hacks
        status["match" if ok else "hack" if hacks else res[0][0]] += 1
        if not ok:
            print(f"{items[0][0]}: {res[0][0]} {hacks or ''}")
    print(f"{family} on {config.VERSION}: {len(jobs)} sources, {dict(status)}")


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("family", choices=sorted(FAMILIES))
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--recheck", action="store_true")
    args = ap.parse_args()
    if args.recheck:
        recheck(args.family)
        return
    found, image_of = copies(args.family)
    _, write = FAMILIES[args.family]
    jobs, left = [], Counter()
    for module, addr, n in found:
        name = symbol(module, addr)
        path = config.program_dir(module) / "unsorted" / f"{name}.cpp"
        if path.exists():
            left["file exists"] += 1
            continue
        text = write(image_of(module), module, addr, n)
        if text is None:
            left["not this family's data"] += 1
            continue
        jobs.append((path, [(where(module, addr), name)], text))
    print(f"{len(found)} copies; left out {dict(left)}")
    if args.limit:
        jobs = jobs[:args.limit]
    for path, _, text in jobs:         # written here: check_parallel writes only uncached texts
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding="utf-8", newline="\n")
    status = Counter()
    for (path, items, _), (res, hacks) in zip(jobs, match.check_parallel([j[:2] for j in jobs])):
        ok = res[0][0] == "match" and not hacks
        status["match" if ok else "hack" if hacks else res[0][0]] += 1
        if not ok:
            print(f"{items[0][0]}: {res[0][0]} {hacks or ''}")
        if not (ok and args.apply):
            path.unlink(missing_ok=True)
    print(f"checked {len(jobs)}: {dict(status)}" + ("" if args.apply else " (not kept: --apply)"))


if __name__ == "__main__":
    main()
