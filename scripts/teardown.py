"""What a destructor destroys, read from the game's code: a teardown plan for the strategy
templates (scripts/strategies.py). Local only: it reads orig/ through tools/match.py; the
plan holds offsets, sizes and the addresses of functions, never instructions or bytes.

  python -I scripts/teardown.py plan <where>          the plan of one destructor
  python -I scripts/teardown.py cover [--from NAME]    how many of a near-miss group it reads

A plan is a list of steps, in the order the destructor runs them:

  ("vptr", off, vtable)      a vtable stored at this+off (0: primary; >0: a secondary base); the
                             vtable's address, or None when the pool word cannot be read. a
                             base's vtable stored after the class's own is that base's inline
                             destructor: the steps after it are the base's
  ("member", off, callee)    a member object at this+off, destroyed by callee (non-virtual)
  ("delete", off)            the object at this+off is deleted through its virtual destructor
                             (slot 1, the deleting destructor), after a null test
  ("free", off, callee)      this+off passed by value to callee (operator delete, delete[], a
                             heap free): the field is a pointer the class owns
  ("clear", off)             the field is zeroed after it was freed
  ("call", callee)           a call on `this` itself (a cleanup method, or a base's destructor)
  ("base", callee)           the tail call: the base class's destructor
  ("deleting",)              a deleting destructor: it ends by freeing `this` (operator delete)

Anything the reader does not understand stops it: the plan is then None and the reason given,
so a template is never written from a half-read function.
"""
import argparse
import json
import re
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "local")]
import config  # noqa: E402

OPERATOR_DELETE = "_ZdlPv"
REG = r"(r\d+|ip|lr|sb|sl|fp)"


def _insns(where):
    import functable
    import match
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    if entry is None:
        return None, None, None
    size = image.translate(entry[0]) - addr
    if entry[2] != "arm":
        return None, None, None
    code = image.bytes(addr, size)
    ins = match.disasm(code, addr)
    words = [int.from_bytes(code[o:o + 4], "little") for o in range(0, size, 4)]
    return image, addr, [(o, ins.get(o), words[o // 4]) for o in range(0, size, 4)]


def _target(image, addr, off, w):
    import match
    return match.branch_target(w, addr + off)


def _delete_address(image):
    import match
    found = match.symbol_address(OPERATOR_DELETE, image)
    return found[1] if found else None


def class_delete(mangled):
    """the class of a class-level `operator delete(void*)`, from its mangled name
    (`_ZN2nn3nex10RootObjectdlEPv` -> `nn::nex::RootObject`), or None."""
    if not mangled.startswith("_ZN") or not mangled.endswith("dlEPv"):
        return None
    parts, rest = [], mangled[3:-5]          # read name by name: one pattern for all takes forever on long names
    while rest:
        n = re.match(r"\d+", rest)
        if not n:
            return None
        k = int(n.group(0))
        name = rest[n.end():n.end() + k]
        if len(name) != k or not re.fullmatch(r"[A-Za-z_]\w*", name):
            return None
        parts.append(name)
        rest = rest[n.end() + k:]
    return "::".join(parts) or None


def _deleters(image):
    """{address: owner}: the global operator delete (owner None), and each class-level
    `operator delete(void*)` bound in symbols.txt (owner its class), as this image sees them."""
    import match
    out = {}
    glob = _delete_address(image)
    if glob is not None:
        out[glob] = None
    path = config.CONFIG / "symbols.txt"
    if path.exists():
        for line in path.read_text(encoding="utf-8").splitlines():
            m = re.match(r"\s*([^#\s=]+)\s*=", line)
            owner = class_delete(m.group(1)) if m else None
            if owner:
                found = match.symbol_address(m.group(1), image)
                if found:
                    out.setdefault(found[1], owner)
    return out


def _pool(image, at):
    """the address a pool word holds: in a module, where its relocation points."""
    if image.name == "code.bin":
        return image.word(at)
    loaded = image.reloc(at)
    return loaded[1] if loaded and loaded[0] == "here" else None


def is_vtable(value):
    return isinstance(value, tuple) and value[0] == "vtable"


def plan(where):
    """(steps, reason): the teardown plan of a destructor, or (None, why it could not be read)."""
    image, addr, ins = _insns(where)
    if ins is None:
        return None, "not ARM code in the table"
    deleters = _deleters(image)
    this = {"r0"}            # registers holding `this`
    field = {}               # register -> offset loaded from this+off
    member = {}              # register -> this+off (an address inside the object)
    steps = []
    pending_null = set()     # registers tested against 0 (owned pointers)
    last = len(ins) - 1
    pool = set()
    for off, text, w in ins:
        m = re.search(r"\[pc, #(0x[0-9a-f]+|\d+)\]", text or "")
        if m:
            pool.add(off + 8 + int(m.group(1), 0))
    for i, (off, text, w) in enumerate(ins):
        if off in pool:
            continue
        if text is None:
            if all(t is None for _, t, _ in ins[i:]):
                break        # the literal pool
            return None, f"data at +{off:#x} before the end"
        op, _, rest = text.partition(" ")
        cond = re.match(r"^(\w+?)(eq|ne|hs|lo|hi|ls|ge|lt|gt|le)$", op)
        base_op = cond.group(1) if cond and cond.group(1) in ("ldr", "str", "mov", "bl", "blx", "b", "cmp", "add", "pop", "sub") else op
        regs = re.findall(REG, rest)
        if base_op in ("push", "stmdb"):
            continue
        if base_op == "mov" and re.fullmatch(fr"{REG}, {REG}", rest):
            d, s = regs
            if s in this:
                this.add(d)
            elif s in field:
                field[d] = field[s]
            elif s in member:
                member[d] = member[s]
            else:
                this.discard(d); field.pop(d, None); member.pop(d, None)
            continue
        if base_op == "mov" and re.fullmatch(fr"{REG}, #(0x)?0", rest):
            d = regs[0]
            this.discard(d); field.pop(d, None); member.pop(d, None)
            field[d] = None                          # a zero
            continue
        m = re.fullmatch(fr"ldr {REG}, \[pc, #(0x[0-9a-f]+|\d+)\]", f"ldr {rest}") if base_op == "ldr" else None
        if m:
            d = m.group(1)
            this.discard(d); field.pop(d, None); member.pop(d, None)
            field[d] = ("vtable", _pool(image, addr + off + 8 + int(m.group(2), 0)))
            continue
        m = re.fullmatch(fr"{REG}, \[{REG}(?:, #(-?0x[0-9a-f]+|-?\d+))?\]", rest) if base_op in ("ldr", "str") else None
        if m:
            d, b, o = m.group(1), m.group(2), int(m.group(3) or "0", 0)
            if base_op == "str":
                if b in this and is_vtable(field.get(d)):
                    steps.append(("vptr", o, field[d][1]))
                elif b in this and field.get(d, 1) is None:
                    steps.append(("clear", o))
                elif b in this:
                    return None, f"stores a value into this+{o:#x}"
                continue
            if b in this:
                this.discard(d); member.pop(d, None)
                field[d] = o
            elif b in field and isinstance(field[b], (int, tuple)) and not is_vtable(field[b]):
                # a load through an owned pointer: its vtable, then a slot (virtual delete)
                field[d] = ("vt", field[b]) if o == 0 else ("slot", field[b][1] if isinstance(field[b], tuple) else None, o)
                this.discard(d)
            else:
                return None, f"loads through an unknown register at +{off:#x}"
            continue
        m = re.fullmatch(fr"{REG}, \[{REG}\], #(0x[0-9a-f]+|\d+)", rest) if base_op == "str" else None
        if m:            # str rv, [this], #n: the vtable store, then this+n into the register
            d, b, n = m.group(1), m.group(2), int(m.group(3), 0)
            if b in this and is_vtable(field.get(d)):
                steps.append(("vptr", 0, field[d][1]))
                this.discard(b); member[b] = n
                continue
            return None, f"a post-indexed store at +{off:#x}"
        m = re.fullmatch(fr"{REG}, {REG}, #(0x[0-9a-f]+|\d+)", rest) if base_op in ("add", "sub") else None
        if m:
            d, s, n = m.group(1), m.group(2), int(m.group(3), 0)
            n = n if base_op == "add" else -n
            if s in this:
                this.discard(d); field.pop(d, None); member[d] = n
            elif s in member:
                v = member[s] + n
                field.pop(d, None)
                if v == 0:
                    member.pop(d, None); this.add(d)
                else:
                    this.discard(d); member[d] = v
            else:
                return None, f"arithmetic on an unknown register at +{off:#x}"
            continue
        if base_op == "cmp" and re.fullmatch(fr"{REG}, #(0x)?0", rest):
            pending_null.add(regs[0])
            continue
        if base_op in ("bl", "b", "blx") and base_op != "blx":
            target = _target(image, addr, off, w)
            tail = base_op == "b"
            if tail and i < last and not any(t for _, t, _ in ins[i + 1:] if t and not t.startswith(("andeq", "subseq", "ldrsheq"))):
                pass
            if base_op == "b" and cond and cond.group(2):
                continue                             # a conditional branch past a null pointer
            if "r0" in this:
                if target in deleters:
                    owner = deleters[target]
                    steps.append(("deleting",) if owner is None else ("deleting", owner))
                elif tail:
                    steps.append(("base", target))
                else:
                    steps.append(("call", target))
            elif "r0" in member:
                steps.append(("member", member["r0"], target))
            elif "r0" in field and isinstance(field["r0"], int):
                steps.append(("free", field["r0"], target))
            else:
                return None, f"a call at +{off:#x} with an unknown argument"
            if not tail:
                # the call clobbers r0-r3, ip
                for r in ("r0", "r1", "r2", "r3", "ip"):
                    this.discard(r); field.pop(r, None); member.pop(r, None)
                if steps[-1][0] == "call":
                    this.add("r0")                   # destructors and these calls return this
                elif steps[-1][0] == "member":
                    if steps[-1][1] == 0:
                        this.add("r0")
                    else:
                        member["r0"] = steps[-1][1]  # a member's destructor returns the member
            continue
        if base_op == "blx" and re.fullmatch(REG, rest):
            r = rest
            got = field.get(r)
            if isinstance(got, tuple) and got[0] == "slot" and got[2] == 4 and "r0" in field and isinstance(field["r0"], int):
                steps.append(("delete", field["r0"]))
                for x in ("r0", "r1", "r2", "r3", "ip"):
                    this.discard(x); field.pop(x, None); member.pop(x, None)
                continue
            return None, f"an indirect call at +{off:#x} that is not a virtual delete"
        if base_op in ("pop", "ldm", "ldmia", "bx"):
            continue
        if op == "nop":
            continue
        return None, f"`{op}` at +{off:#x}"
    return steps, None


def cover(name):
    data = json.loads((config.BUILD / "nearmiss" / f"{name}.json").read_text(encoding="utf-8"))
    read, why, shapes = 0, Counter(), Counter()
    for d in data:
        steps, reason = plan(d["func"])
        if steps is None:
            why[re.sub(r"\+0x[0-9a-f]+|0x[0-9a-f]+|\d+", "N", reason)] += 1
            continue
        read += 1
        shapes[" ".join(s[0] for s in steps)] += 1
    print(f"{read} of {len(data)} read")
    print("not read:", why.most_common(8))
    print("plans:", shapes.most_common(12))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["plan", "cover"])
    ap.add_argument("where", nargs="?")
    ap.add_argument("--from", dest="name", default="fd2")
    a = ap.parse_args()
    if a.command == "plan":
        steps, reason = plan(a.where)
        print(reason or "\n".join(" ".join(f"{x:#x}" if isinstance(x, int) else str(x) for x in s) for s in steps))
    else:
        cover(a.name)


if __name__ == "__main__":
    main()
