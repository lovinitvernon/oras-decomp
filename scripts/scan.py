"""List unmatched small functions to match next, the smallest of each code shape.

  python -I scripts/scan.py [--modules DllBattle,DllField] [--max 64] [--min 0]
                            [--limit N] [--all-shapes] [--kinds func] [--out build/scan.json]

Reads config/as-v1.4/functions.csv and, for every entry of the named modules whose body is
at most --max bytes:

- disassembles it (capstone, ARM only) and splits the code from its literal pool;
- sorts it into a kind:
    func      a whole function, a candidate
    stub      an import veneer (ldr pc, [pc, #-4]): no source of its own
    thunk     add/sub r0 then a branch: a this-adjusting thunk, emitted with its overrider
    import-call  calls or branches to an import veneer: match.py cannot tell which import
              the game called through it, so it reaches MATCH? at best
    ctor      stores a constant-data address (a vtable) into the object: written by armcc
              from a real class with virtual functions, never by hand
    fragment  not a whole function: falls through its end, reads r4-r12 or the flags
              before setting them, pops without a push, or branches into the middle of
              another function (a shared tail). The Atlas lists many of these.
- gives it a shape: its instructions with every immediate written as N, so getters of
  different offsets share one shape.

It leaves out functions already matched (a //! line in src/), the ones in docs/findings/skipped.md,
and, unless --all-shapes, every shape a matched function already has. By default it keeps
only kind func, and the smallest function of each shape (smallest first, then by module
and address).

The list goes to stdout and, with every instruction and pool word, to --out (under build/,
which is not committed: it holds the game's code). Write the C++ from what the function
does, never from the listing itself (see CONTRIBUTING.md); scripts/gen3.py then checks it.
"""
import argparse
import csv
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import capstone  # noqa: E402
import config  # noqa: E402
import match  # noqa: E402

MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
MD.detail = True
IMM = re.compile(r"#-?(0x[0-9a-f]+|\d+)")
HIGH = {f"r{i}" for i in range(4, 12)} | {"sb", "sl", "fp", "ip", "r12"}
# registers a function must save before changing (AAPCS): r4-r11 and s16-s31/d8-d15
SAVED = ({f"r{i}" for i in range(4, 12)} | {"sb", "sl", "fp"} | {f"s{i}" for i in range(16, 32)}
         | {f"d{i}" for i in range(8, 16)})


def matched():
    """{(module, address)} of every //! line in src/."""
    out = set()
    for path in (ROOT / "src").rglob("*.c*"):
        for m in re.finditer(r"^//!\s+(?:(\S+):)?0x([0-9A-Fa-f]+)", path.read_text(errors="replace"), re.M):
            out.add((m.group(1) or "code.bin", int(m.group(2), 16)))   # code.bin's have no module
    return out


def skipped():
    """{(module, address)} of the rows of docs/findings/skipped.md."""
    path = ROOT / "docs" / "findings" / "skipped.md"
    if not path.exists():
        return set()
    out = set()
    for line in path.read_text().splitlines():
        if line.startswith("|"):
            for m in re.finditer(r"([\w.]+):(0x[0-9A-Fa-f]+)(?:\s*/\s*(0x[0-9A-Fa-f]+))?", line.split("|")[1]):
                out.add((m.group(1), int(m.group(2), 16)))
                if m.group(3):
                    out.add((m.group(1), int(m.group(3), 16)))
    return out


def ends(ins):
    m, op = ins.mnemonic, ins.op_str
    if m == "bx" and op == "lr":
        return True
    if m in ("pop", "ldm", "ldmia", "ldmfd") and "pc" in op:
        return True
    if m == "b":
        return True
    if m == "ldr" and op.startswith("pc,"):
        return True
    return m == "mov" and op.startswith("pc,")


def regs(ins):
    try:
        read, written = ins.regs_access()
    except capstone.CsError:
        return set(), set()
    name = ins.reg_name
    return {name(r) for r in read}, {name(r) for r in written}


def falls_into(image, target):
    """whether the code before target runs on into it, so target is inside a function: the
    word before decodes as an unconditional instruction that does not end the function.
    (Pool words before a real start mostly decode as conditional or not at all.)"""
    before = list(MD.disasm(image.bytes(target - 4, 4), target - 4))
    return bool(before) and before[0].cc == capstone.arm.ARM_CC_AL and not ends(before[0])


def analyse(image, addr, size, starts):
    """(kind, why, instructions, pool) of an entry."""
    code = image.bytes(addr, size)
    insns, reach, end = [], addr, None
    for ins in MD.disasm(code, addr):
        insns.append(ins)
        if ins.mnemonic.startswith("b") and ins.mnemonic not in ("bic", "bics") and ins.op_str.startswith("#"):
            target = int(ins.op_str[1:], 16)
            if addr <= target < addr + size:
                reach = max(reach, target)
        if ends(ins) and ins.cc in (capstone.arm.ARM_CC_AL, capstone.arm.ARM_CC_INVALID) and ins.address >= reach:
            end = ins.address + 4
            break
    if insns and insns[0].mnemonic == "ldr" and insns[0].op_str == "pc, [pc, #-4]":
        return "stub", "import veneer", insns[:1], {}
    if end is None:
        return "fragment", "falls through its end", insns, {}
    pool = {}
    for off in range(end, addr + size, 4):
        reloc = image.reloc(off)
        if reloc is None:
            pool[off] = f"value {image.word(off):08X}"
        elif reloc[0] == "here":
            pool[off] = f"address {reloc[1]:X} (segment {image.segment_kind(reloc[1])})"
        else:
            pool[off] = f"import {reloc[1]}"
    known, pushed = {"r0", "r1", "r2", "r3", "sp", "lr", "pc"}, False
    for ins in insns:
        read, written = regs(ins)
        if ins.mnemonic in ("push", "stmdb", "stmfd"):
            pushed = True
            continue
        if ins.mnemonic == "pop" and not pushed:
            return "fragment", "pops without a push", insns, pool
        if ins.cc not in (capstone.arm.ARM_CC_AL, capstone.arm.ARM_CC_INVALID) and ins is insns[0]:
            return "fragment", "starts on a condition", insns, pool
        if (read & HIGH) - known:
            return "fragment", f"reads {sorted((read & HIGH) - known)[0]} before setting it", insns, pool
        known |= written
    last = insns[-1]
    if last.mnemonic == "b" and last.op_str.startswith("#"):
        target = int(last.op_str[1:], 16)
        if not addr <= target < addr + size and (target not in starts or falls_into(image, target)):
            return "fragment", f"branches into the middle of another function ({target:X})", insns, pool
        if len(insns) == 2 and insns[0].mnemonic in ("add", "sub") and insns[0].op_str.startswith("r0, r0, #"):
            return "thunk", "adjusts this, then branches", insns, pool
    for ins in insns:
        if ins.mnemonic in ("b", "bl") and ins.op_str.startswith("#"):
            target = int(ins.op_str[1:], 16)
            if not addr <= target < addr + size and image.word(target) == 0xE51FF004:
                return "import-call", f"calls the import veneer at {target:X}", insns, pool
    for ins in insns:
        if ins.mnemonic == "str" and re.match(r"r\d+, \[r0\]$", ins.op_str):
            source = ins.op_str.split(",")[0]
            for prior in insns:
                if prior.address >= ins.address:
                    break
                if prior.mnemonic == "ldr" and prior.op_str.startswith(source + ", [pc"):
                    word = prior.address + 8 + int(IMM.search(prior.op_str).group(0)[1:], 0)
                    if "segment 1" in pool.get(word, ""):
                        return "ctor", "stores a vtable address", insns, pool
    return "func", "", insns, pool


def shape(insns, pool):
    text = " ; ".join(f"{i.mnemonic} {IMM.sub('#N', i.op_str)}".strip() for i in insns)
    kinds = sorted({p.split(" ")[0] for p in pool.values()})
    return text + (" | pool " + ",".join(kinds) if kinds else "")


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--modules", default="DllBattle,DllField")
    ap.add_argument("--max", type=int, default=64, help="largest body in bytes")
    ap.add_argument("--min", type=int, default=0, help="smallest body in bytes")
    ap.add_argument("--limit", type=int, default=0, help="keep the first N (0: all)")
    ap.add_argument("--all-shapes", action="store_true", help="keep every function, not one per new shape")
    ap.add_argument("--kinds", default="func", help="kinds to keep, comma-separated, or 'all'")
    ap.add_argument("--out", default=str(ROOT / "build" / "scan.json"))
    args = ap.parse_args()

    modules = args.modules.split(",")
    kinds = None if args.kinds == "all" else set(args.kinds.split(","))
    rows = [r for r in csv.DictReader(open(ROOT / "config" / config.MAIN / "functions.csv"))
            if r["module"] in modules and r["mode"] == "arm"]
    starts = {}
    for r in rows:
        starts.setdefault(r["module"], set()).add(int(r["start"], 16))
    done, skip = matched(), skipped()

    seen = set()
    for mod, a in done:
        if mod in modules:
            image, here, _ = match.locate(f"{mod}:0x{a:X}")
            row = next((r for r in rows if r["module"] == mod and int(r["start"], 16) == a), None)
            if row:
                _, _, insns, pool = analyse(image, here, int(row["body"]), starts[mod])
                seen.add(shape(insns, pool))

    found, counts = [], {}
    for r in sorted(rows, key=lambda r: (int(r["body"]), r["module"], int(r["start"], 16))):
        mod, a, n = r["module"], int(r["start"], 16), int(r["body"])
        if not args.min <= n <= args.max or (mod, a) in done or (mod, a) in skip:
            continue
        image, here, _ = match.locate(f"{mod}:0x{a:X}")
        kind, why, insns, pool = analyse(image, here, n, starts[mod])
        counts[kind] = counts.get(kind, 0) + 1
        if kinds and kind not in kinds:
            continue
        s = shape(insns, pool)
        if not args.all_shapes:
            if s in seen:
                continue
            seen.add(s)
        found.append(dict(m=mod, a=a, n=n, kind=kind, why=why, shape=s,
                          ins=[f"{i.mnemonic} {i.op_str}".strip() for i in insns],
                          pool={f"{k:X}": v for k, v in pool.items()}))
        if args.limit and len(found) >= args.limit:
            break

    Path(args.out).parent.mkdir(parents=True, exist_ok=True)
    Path(args.out).write_text(json.dumps(found, indent=1))
    for f in found:
        print(f"{f['m']:9} {f['a']:08X} {f['n']:3}  {f['kind']:8} {f['shape'][:110]}")
    print(f"{len(found)} kept; entries seen by kind: {counts}; written to {args.out}", file=sys.stderr)


if __name__ == "__main__":
    main()
