"""Match the wrappers that call a virtual function of a member, when the member is there.

  python -I scripts/forwarders.py [--modules M,M] [--dry-run] [--jobs N] [--limit N]

Reads config/<main>/functions.csv and, for every unmatched ARM entry of the named modules
(all of them by default) that scripts/scan.py calls a whole function, recognises one shape:

    ldr r0, [r0, #N]      the pointer member at +N (repeated: a pointer reached through
    cmp r0, #0            other pointers is the same shape, one load longer)
    beq <end>             nothing to do when it is null
    ldr rX, [r0]          its vtable
    ldr rX, [rX, #M]      slot M/4 of it
    bx rX                 and on to it, as a tail call
  <end>:
    bx lr

R says how many arguments the wrapper passes on: the argument registers are r1 to rR-1, so r1
means none, r2 one, r3 two and r12 three. Writes src/<module>/unsorted/f_<module>_<addr>.cpp
(src/main/unsorted/sub_<addr>.cpp for code.bin, whose functions have no module name) and checks
it with tools/match.py check and tools/honest.py. A source is kept only when both say MATCH and
no trick; otherwise the file is removed again. Files are grouped by module, so a module's
matches can be committed together.

The class, the members at the offsets and the slots before M are guesses (AGENTS.md): the
offsets and the slot number are the game's, the names are not.

Nothing here reads the game's bytes for anything but the shape: the source is written from
what the function does, never from a listing.
"""
import argparse
import csv
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "scripts"))
import config  # noqa: E402
import match  # noqa: E402
import scan  # noqa: E402

GUESS = "// The class, its fields and their names are guesses: only the offsets are the game's.\n"
IMM = r"(?:-?0x[0-9a-f]+|-?\d+)"
MEMBER = re.compile(rf"^ldr r0, \[r0(?:, #({IMM}))?\]$")
VTABLE = re.compile(r"^ldr (r1|r2|r3|r12), \[r0\]$")
SLOT = re.compile(rf"^ldr (r1|r2|r3|r12), \[\1(?:, #({IMM}))?\]$")
# the scratch register the compiler had left, and so the number of arguments passed on
ARGS = {"r1": 0, "r2": 1, "r3": 2, "r12": 3}


def shape_of(insns):
    """(member offsets, slot index, argument count) of a wrapper, or None."""
    text = [f"{i.mnemonic} {i.op_str}" for i in insns]
    if len(text) < 5 or text[-1] != "bx lr":
        return None
    # the chain of pointer members, ending at the one that holds the object
    chain = []
    i = 0
    while i < len(text) - 4 and (m := MEMBER.match(text[i])):
        chain.append(int(m.group(1), 0) if m.group(1) else 0)
        i += 1
    if not chain or any(off < 0 for off in chain) or text[i] != "cmp r0, #0":
        return None
    if not text[i + 1].startswith("beq #"):
        return None
    table = VTABLE.match(text[i + 2])
    slot = SLOT.match(text[i + 3])
    if table is None or slot is None or i + 6 != len(text):
        return None
    if slot.group(1) != table.group(1) or text[i + 4] != f"bx {table.group(1)}":
        return None
    index = int(slot.group(2), 0) if slot.group(2) else 0
    if index < 0 or index % 4:
        return None
    return tuple(chain), index // 4, ARGS[table.group(1)]


def symbol(module, addr):
    return f"f_{module}_{addr:08X}" if module != "code.bin" else f"sub_{addr:08X}"


def path_of(module, addr):
    folder = "main" if module == "code.bin" else module
    return f"src/{folder}/unsorted/{symbol(module, addr)}.cpp"


def source_text(e):
    """the source of one entry: the object, the holders of it and the call to the slot."""
    module, addr, name = e["module"], e["addr"], e["sym"]
    chain, slot, nargs = e["chain"], e["slot"], e["nargs"]
    cls = f"Unk_Fwd{addr:08X}"
    obj = f"{cls}_Obj"
    params = ", ".join(f"u32 a{i}" for i in range(nargs))
    callargs = ", ".join(f"a{i}" for i in range(nargs))
    slots = "\n".join(f"    virtual void vf{i}({params if i == slot else ''});"
                      for i in range(slot + 1))
    # each depth is a struct whose pointer sits at the offset the game reads: the last
    # reaches the object, the others reach the struct one depth further in
    steps = []
    for depth in range(len(chain) - 1, 0, -1):
        target = obj if depth + 1 == len(chain) else f"{cls}_Step{depth + 1}"
        pad = f"    u8 unk_0[0x{chain[depth]:X}];\n" if chain[depth] else ""
        steps.append(f"struct {cls}_Step{depth} {{\n{pad}    {target}* m_p;\n}};\n")
    inner = obj if len(chain) == 1 else f"{cls}_Step1"
    pad = f"    u8 unk_0[0x{chain[0]:X}];\n" if chain[0] else ""
    path = ", ".join(f"+0x{off:x}" for off in chain)
    target = "m_p" if len(chain) == 1 else f"m_p->{'->'.join(['m_p'] * (len(chain) - 1))}"
    return (f'#include "types.h"\n\n{GUESS}\n'
            f'struct {obj} {{\n{slots}\n}};\n\n'
            + "".join(steps) +
            f'\nstruct {cls} {{\n{pad}    {inner}* m_p;\n'
            f'    void {name}({params});\n}};\n\n'
            f'// calls virtual slot {slot} of the object reached through the pointers at {path},\n'
            f'// when there is one\n'
            f'//! {module}:0x{addr:08X} {name}\n'
            f'void {cls}::{name}({params}) {{\n'
            f'    {obj}* p = {target};\n'
            f'    if (p) {{\n        p->vf{slot}({callargs});\n    }}\n}}\n')


def candidates(modules, limit=0):
    """the unmatched entries of the given modules that have the shape above."""
    with open(config.CONFIG / "functions.csv", newline="", encoding="utf-8") as fh:
        rows = [r for r in csv.DictReader(fh) if r["module"] in modules and r["mode"] == "arm"]
    starts = {}
    for r in rows:
        starts.setdefault(r["module"], set()).add(int(r["start"], 16))
    done, skip = scan.matched(), scan.skipped()
    found = []
    for r in rows:
        module, addr, body = r["module"], int(r["start"], 16), int(r["body"])
        if (module, addr) in done or (module, addr) in skip:
            continue
        image, here, _ = match.locate(f"{module}:0x{addr:X}")
        kind, _, insns, _ = scan.analyse(image, here, body, starts[module])
        if kind != "func":
            continue
        shape = shape_of(insns)
        if shape is None:
            continue
        found.append(dict(module=module, addr=addr, sym=symbol(module, addr),
                          chain=shape[0], slot=shape[1], nargs=shape[2], body=body))
        if limit and len(found) >= limit:
            break
    return found


def check(entry):
    """write the entry's source and check it; (status, why) and the file when it is a match."""
    rel = path_of(entry["module"], entry["addr"])
    path = ROOT / rel
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(source_text(entry), encoding="utf-8", newline="\n")
    r = subprocess.run([sys.executable, "-I", "tools/match.py", "check", rel,
                        f'{entry["module"]}:0x{entry["addr"]:08X}', "--sym", entry["sym"]],
                       capture_output=True, text=True, cwd=ROOT)
    out = r.stdout + r.stderr
    m = re.search(r"RESULT: (\S+)", out)
    status = m.group(1) if m else "ERROR"
    if status == "MATCH":
        h = subprocess.run([sys.executable, "-I", "tools/honest.py", rel],
                           capture_output=True, text=True, cwd=ROOT)
        if h.returncode != 0:
            status = "HACK"
    if status != "MATCH":
        path.unlink()
        return entry, status, out.strip().replace("\n", " | ")[:300]
    return entry, status, ""


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--modules", default="", help="modules to scan (default: all)")
    ap.add_argument("--dry-run", action="store_true", help="list the candidates, write nothing")
    ap.add_argument("--jobs", type=int, default=8)
    ap.add_argument("--limit", type=int, default=0)
    args = ap.parse_args()

    with open(config.CONFIG / "functions.csv", newline="", encoding="utf-8") as fh:
        every = sorted({r["module"] for r in csv.DictReader(fh)})
    modules = set(args.modules.split(",")) if args.modules else set(every)
    todo = candidates(modules, args.limit)
    print(f"{len(todo)} candidates in {len(modules)} modules", file=sys.stderr)
    if args.dry_run:
        for e in todo:
            print(f'{e["module"]:9} {e["addr"]:08X} {" -> ".join(f"+0x{o:X}" for o in e["chain"])} '
                  f'slot {e["slot"]:2} {e["nargs"]} arg(s)')
        return
    with ThreadPoolExecutor(args.jobs) as pool:
        results = list(pool.map(check, todo))
    by_module = {}
    for entry, status, why in results:
        by_module.setdefault(entry["module"], []).append((entry, status, why))
    kept = 0
    for module in sorted(by_module):
        rows = by_module[module]
        ok = [e for e, s, _ in rows if s == "MATCH"]
        kept += len(ok)
        print(f'{module:9} {len(ok):3} of {len(rows):3} match')
        for entry, status, why in rows:
            if status != "MATCH":
                print(f'    {entry["addr"]:08X} slot {entry["slot"]:2} {status:7} {why}')
    print(f"{kept} of {len(todo)} matched", file=sys.stderr)


if __name__ == "__main__":
    main()
