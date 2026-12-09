"""Write the copies of a hand-matched function that have the same code once addresses are masked.

  python -I scripts/families.py <family> [--limit N] [--apply] [--recheck]

A family is one hand-matched function (its reference) and every entry of functions.csv whose
code scripts/dupes.py normalizes to the same bytes: the same instructions, other call targets,
pool words and data. Each family below knows what its functions do and writes a source for a
copy from that, with the copy's own name, its own data symbol (data_<Module>_<offset>,
data_<address>), its own callees (named by address; arguments it passes on untouched are
counted from what the callee reads) and, where the family has them, its own constants read
from its pool:

  cycle12      steps the byte at +4 of an Unk_Cycle12 on to the next of twelve (Sango modules)
  floatquad    a module's Unk_FloatQuad global built as (x, x, y, y) by a static initializer
  pooledtree   gives a subtree of an Unk_PooledTree back to the tree's free list
  slot0dtor    a destructor (slot 0 of the vtable it stores) that runs one function of its class
  resultcheck  a call that answers an Unk_Result, and a handler run when that failed
  zerovec3     sets the Vec3 it is given, and two optional others, to zero
  freebuffer   gives the buffer at +8 of an Unk_OwnedBuffer back and forgets it
  chaincall    what one call answers, and its own four arguments, on to a second call

A copy that is matched already, listed in docs/skipped.md, has a file, or is not a whole
function (scripts/scan.py) is left out. Each source goes to src/<program>/unsorted/<name>.cpp
(the file's name is the function's, a destructor's its class's: a static initializer is
named after its file). Nothing is
kept without --apply; with it the sources that MATCH (honest.py included) are kept and the
others removed. --limit checks only the first N. --recheck checks the family's sources already
in src/ instead (with MATCH_VERSION=or-v1.4 for Omega Ruby) and removes nothing.

The classes are in include/ (Unk_Cycle12.h, Unk_FloatQuad.h, Unk_PooledTree.h, Unk_Result.h,
Unk_OwnedBuffer.h, Vec3.h; a destructor's class is its vtable's, from vtables.csv); their names
and fields are guesses, only the offsets are the game's.
"""
import argparse
import csv
import re
import struct
import sys
from collections import Counter
from pathlib import Path

import capstone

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


MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
MD.detail = True


def calls(image, addr, size):
    """the targets of the copy's b and bl to other functions, in order."""
    out = []
    for i in range(0, size, 4):
        w = image.word(addr + i)
        if (w >> 25) & 7 == 0b101 and w >> 28 != 0xF:
            off = w & 0xFFFFFF
            off -= 0x1000000 if off & 0x800000 else 0
            target = addr + i + 8 + off * 4
            if not addr <= target < addr + size:
                out.append(target)
    return out


def arguments(image, addr):
    """how many of r0-r3 a function reads before it sets them, up to its first branch: the
    arguments it takes, as far as its code shows."""
    read, written = set(), set()
    for ins in MD.disasm(image.bytes(addr, 64), addr):
        regs_read, regs_write = ins.regs_access()
        for r in regs_read:
            name = ins.reg_name(r)
            if name in ("r0", "r1", "r2", "r3") and name not in written:
                read.add(int(name[1]))
        for r in regs_write:
            written.add(ins.reg_name(r))
        if ins.mnemonic.startswith("b") and ins.mnemonic not in ("bic", "bics"):
            break
    return max(read) + 1 if read else 0


def params(n, start=0):
    return ", ".join(f"u32 a{i}" for i in range(start, start + n))


def names(n, start=0):
    return ", ".join(f"a{i}" for i in range(start, start + n))


def slot0dtor(image, module, addr, size):
    """the destructor in slot 0 of the vtable it stores, which runs one function of its class."""
    if module != "code.bin":
        return None
    vtable = retarget.pool_target(image, module, addr, size)
    cls = VTABLE_CLASS.get(vtable)
    if cls is None or SLOT0.get(cls) != addr or named_in_sources(cls):
        return None
    (helper,) = calls(image, addr, size)
    fn = symbol(module, helper)
    return ('#include "types.h"\n\n'
            '// The class, its functions and their names are guesses.\n'
            f'struct {cls} {{\n'
            f'    virtual ~{cls}();\n'
            f'    void {fn}();\n'
            '};\n\n'
            f'// gives back what the object holds ({fn})\n'
            f'//! {where(module, addr)} {cls}D1Ev\n'
            f'{cls}::~{cls}() {{\n'
            f'    {fn}();\n'
            '}\n'), f"{cls}D1Ev", cls


def resultcheck(image, module, addr, size):
    """makes a call that answers an Unk_Result and runs a handler when it failed."""
    call, handler = calls(image, addr, size)
    n = arguments(image, call)
    name, fn, fail = symbol(module, addr), symbol(module, call), symbol(module, handler)
    return ('#include "Unk_Result.h"\n\n'
            f'Unk_Result {fn}({params(n)});\n'
            f'void {fail}();\n\n'
            f'// calls {fn} with its own arguments and {fail} when that failed\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}({params(n)}) {{\n'
            f'    if ({fn}({names(n)}).IsFailure()) {{\n'
            f'        {fail}();\n'
            '    }\n'
            '}\n')


def zerovec3(image, module, addr, size):
    """sets the Vec3 it is given, and the two others when it is given them, to zero."""
    name = symbol(module, addr)
    return ('#include "Vec3.h"\n\n'
            '// sets a to zero, and b and c when they are there; the first two arguments are not\n'
            '// read (an object\'s and a value\'s: a function of a class that has nothing to give)\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(void*, u32, Vec3* a, Vec3* b, Vec3* c) {{\n'
            '    a->x = 0.0f; a->y = 0.0f; a->z = 0.0f;\n'
            '    if (b) {\n        b->x = 0.0f; b->y = 0.0f; b->z = 0.0f;\n    }\n'
            '    if (c) {\n        c->x = 0.0f; c->y = 0.0f; c->z = 0.0f;\n    }\n'
            '}\n')


def freebuffer(image, module, addr, size):
    """gives the buffer at +8 back, when there is one, and forgets it."""
    (free,) = calls(image, addr, size)
    name, fn = symbol(module, addr), symbol(module, free)
    return ('#include "Unk_OwnedBuffer.h"\n\n'
            f'void {fn}(void* buffer);\n\n'
            f'// gives the buffer back with {fn}, when there is one, and forgets it\n'
            f'//! {where(module, addr)} {name}\n'
            f'void {name}(Unk_OwnedBuffer* p) {{\n'
            '    if (p->m_buffer) {\n'
            f'        {fn}(p->m_buffer);\n'
            '        p->m_buffer = 0;\n'
            '    }\n'
            '}\n')


def chaincall(image, module, addr, size):
    """passes the result of one call and its own four arguments on to a second."""
    first, second = calls(image, addr, size)
    n = arguments(image, first)
    name, f1, f2 = symbol(module, addr), symbol(module, first), symbol(module, second)
    return ('#include "types.h"\n\n'
            f'u32 {f1}({params(n)});\n'
            f'u32 {f2}(u32 x, {params(4)});\n\n'
            f'// what {f1} answers, and the four arguments, on to {f2}\n'
            f'//! {where(module, addr)} {name}\n'
            f'u32 {name}({params(4)}) {{\n'
            f'    return {f2}({f1}({names(n)}), {names(4)});\n'
            '}\n')


VTABLE_CLASS, SLOT0 = {}, {}               # code.bin: vtable -> class, class -> slot 0
with open(config.CONFIG / "vtables.csv", newline="", encoding="utf-8") as _fh:
    for _r in csv.DictReader(_fh):
        if _r["module"] == "code.bin" and _r["top"] == "0":
            VTABLE_CLASS.setdefault(int(_r["vtable"], 16), _r["class"])
            if _r["slot"] == "0" and re.fullmatch(r"[0-9A-Fa-f]+", _r["target"].rpartition(":")[2]):
                SLOT0[_r["class"]] = int(_r["target"].rpartition(":")[2], 16)
_NAMED = None


def named_in_sources(cls):
    """whether a class is named in src/ or include/ already (its own file would clash)."""
    global _NAMED
    if _NAMED is None:
        _NAMED = "\n".join(p.read_text(encoding="utf-8", errors="replace")
                           for d in ("src", "include") for p in (ROOT / d).rglob("*.[ch]*"))
    return re.search(rf"\b{cls}\b", _NAMED) is not None


# family -> (its reference, the hand-matched source's function, and the writer of a copy)
FAMILIES = {
    "cycle12": (("DllSangoIntro", 0x4E0C), cycle12),
    "floatquad": (("DllBattleMatch", 0x1BEB8), floatquad),
    "pooledtree": (("code.bin", 0x18A000), pooledtree),
    "slot0dtor": (("code.bin", 0x1FF348), slot0dtor),
    "resultcheck": (("code.bin", 0x118658), resultcheck),
    "zerovec3": (("code.bin", 0x4DF464), zerovec3),
    "freebuffer": (("code.bin", 0x534EF0), freebuffer),
    "chaincall": (("code.bin", 0x1C4EE8), chaincall),
}
# what every source of a family includes or declares, for --recheck
INCLUDE = {"cycle12": '#include "Unk_Cycle12.h"', "floatquad": '#include "Unk_FloatQuad.h"',
           "pooledtree": '#include "Unk_PooledTree.h"', "resultcheck": '#include "Unk_Result.h"',
           "zerovec3": "Vec3* a, Vec3* b, Vec3* c", "freebuffer": '#include "Unk_OwnedBuffer.h"',
           "slot0dtor": "// gives back what the object holds", "chaincall": "and the four arguments, on to"}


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
    include = INCLUDE[family]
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
        text = write(image_of(module), module, addr, n)
        if text is None:
            left["not this family's data"] += 1
            continue
        name = stem = symbol(module, addr)
        if isinstance(text, tuple):                 # a writer that names its symbol and file
            text, name, stem = text
        path = config.program_dir(module) / "unsorted" / f"{stem}.cpp"
        if path.exists():
            left["file exists"] += 1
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
