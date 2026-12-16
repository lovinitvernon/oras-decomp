"""Member types from constructors: a class's member at this+off is of class X when the class's
constructor calls X's constructor (ctors.csv) on this+off. Joined with the destructor's teardown
plan (scripts/teardown.py) at the same offset, it names the destructor a member is destroyed
by, which is X's destructor: a `t_<address>` member type gets its class, and an address that no
table names as X's destructor becomes a binding to propose (symbols.txt), with its evidence.
Local only: it reads orig/ through tools/match.py; what it writes (build/<version>/members/)
holds class names, offsets and addresses, never instructions or bytes.

  python -I scripts/ctor_members.py class <class>     one class's members from its constructors
  python -I scripts/ctor_members.py scan [--max N]    every class with a constructor and a destructor:
                                                      build/<version>/members/members.csv and
                                                      bindings.txt (proposals, not applied)

A proposal needs agreement in at least two classes: the same address found at offsets whose
constructors call the same class's constructor, no offset where it meets another class, and no
destructor of that class known already (a call on a member is not always its destructor).
Constructor evidence can name a base: an inlined derived constructor calls its base's, so a
member typed here may be a subclass of the class given. Nothing is written to config/ (binding is
a person's decision, as for _ZdaPv).
"""
import argparse
import csv
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "scripts"), str(ROOT / "tools"), str(ROOT / "tools" / "local")]
import config  # noqa: E402

REG = r"(r\d+|ip|lr|sb|sl|fp)"
CLOBBER = ("r0", "r1", "r2", "r3", "ip")


def structors():
    """({(module, address): (class, kind)}, {class: {"ctor": [...], "dtor": [...]}}) of ctors.csv's
    primary (top 0) rows."""
    at, by = {}, defaultdict(lambda: {"ctor": [], "dtor": []})
    with open(config.CONFIG / "ctors.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["top"] != "0":
                continue
            k = (r["module"], int(r["function"], 16))
            at.setdefault(k, (r["class"], r["kind"]))
            if k not in by[r["class"]][r["kind"]]:
                by[r["class"]][r["kind"]].append(k)
    return at, by


def canonical(module, callee):
    """(module, address) of a callee: a module's import stub filled from static.crs by address
    is the executable's function (tools/tiny.py's static_target)."""
    if module == "code.bin":
        return module, callee
    import tiny
    image = config.Image(module) if module not in _images else _images[module]
    _images[module] = image
    if callee is None or not image.in_code(callee):
        return module, callee
    target = tiny.static_target(image, callee)
    return ("code.bin", target) if target is not None else (module, callee)


_images = {}


def calls_on_members(where, returns_this=lambda target: False):
    """[(offset, callee)]: each call whose first argument is this+offset (offset 0: `this`), in
    order. A reader of what is certain: a register is `this`+n only through mov/add/sub from
    `this`; a call clobbers r0-r3 and ip, and returns its first argument when returns_this
    says the callee is a constructor."""
    import teardown
    image, addr, ins = teardown._insns(where)
    if ins is None:
        return None
    pool = set()
    for off, text, _ in ins:
        m = re.search(r"\[pc, #(0x[0-9a-f]+|\d+)\]", text or "")
        if m:
            pool.add(off + 8 + int(m.group(1), 0))
    at = {"r0": 0}                    # register -> this + n
    out = []
    for off, text, w in ins:
        if off in pool or text is None:
            continue
        op, _, rest = text.partition(" ")
        regs = re.findall(REG, rest)
        m = re.fullmatch(fr"{REG}, {REG}", rest)
        if op == "mov" and m:
            d, s = m.groups()
            if s in at:
                at[d] = at[s]
            else:
                at.pop(d, None)
            continue
        m = re.fullmatch(fr"{REG}, {REG}, #(0x[0-9a-f]+|\d+)", rest)
        if op in ("add", "sub") and m:
            d, s, n = m.group(1), m.group(2), int(m.group(3), 0)
            if s in at:
                at[d] = at[s] + (n if op == "add" else -n)
            else:
                at.pop(d, None)
            continue
        m = re.fullmatch(fr"{REG}, \[{REG}\], #(0x[0-9a-f]+|\d+)", rest)
        if op == "str" and m and m.group(2) in at:       # str rv, [this], #n: the base moves on
            at[m.group(2)] += int(m.group(3), 0)
            continue
        if op in ("bl", "b"):
            target = teardown._target(image, addr, off, w)
            arg = at.get("r0")
            if arg is not None:
                out.append((arg, target))
            for r in CLOBBER:
                at.pop(r, None)
            if arg is not None and returns_this(target):
                at["r0"] = arg        # a constructor returns its this
            if op == "b":
                break
            continue
        if op in ("pop", "ldm", "ldmia", "bx") and "pc" in rest or op == "bx":
            break
        if op.startswith(("b", "pop", "ldm")) and op not in ("bic", "bics"):
            continue                  # conditional branches: the straight line is enough
        # anything else that writes a register forgets what it held
        if regs and op not in ("str", "strb", "strh", "stm", "stmia", "push", "cmp", "cmn", "tst", "teq"):
            at.pop(regs[0], None)
    return out


def members(cls, at, by):
    """{offset: (member class, constructor address)} from the class's constructors: a call on
    this+offset (> 0) to another class's constructor; an offset two constructors disagree on
    is left out."""
    found = defaultdict(set)
    for module, addr in by[cls]["ctor"]:
        where = f"0x{addr:08X}" if module == "code.bin" else f"{module}:0x{addr:08X}"
        calls = calls_on_members(where, lambda t, m=module: at.get(canonical(m, t), ("", ""))[1] == "ctor")
        for off, callee in calls or ():
            got = at.get(canonical(module, callee))
            if off > 0 and got and got[1] == "ctor" and got[0] != cls:
                found[off].add((got[0], callee))
    return {off: next(iter(v)) for off, v in found.items() if len({c for c, _ in v}) == 1}


def destroyed(cls, by):
    """{offset: destructor address} of the members the class's destructors destroy (teardown)."""
    import teardown
    out = {}
    for module, addr in by[cls]["dtor"]:
        where = f"0x{addr:08X}" if module == "code.bin" else f"{module}:0x{addr:08X}"
        try:
            steps, _ = teardown.plan(where)
        except Exception:
            steps = None
        for s in steps or ():
            if s[0] == "member" and s[1] > 0:
                out.setdefault(s[1], canonical(module, s[2]))
    return out


def scan(max_classes=None):
    at, by = structors()
    rows = []
    names = sorted(c for c in by if by[c]["ctor"] and by[c]["dtor"])
    for i, cls in enumerate(names[:max_classes]):
        mem = members(cls, at, by)
        if not mem:
            continue
        dest = destroyed(cls, by)
        for off, (mcls, mctor) in sorted(mem.items()):
            module, dtor = dest.get(off, (None, None))
            module = module or canonical(by[cls]["ctor"][0][0], mctor)[0]
            known = at.get((module, dtor)) if dtor is not None else None
            rows.append({"class": cls, "offset": f"{off:X}", "member": mcls, "ctor": f"{mctor:08X}",
                         "module": module, "dtor": f"{dtor:08X}" if dtor is not None else "",
                         "dtor_is": known[0] if known and known[1] == "dtor" else ""})
    return rows


def proposals(rows, by=None):
    """[(module, dtor, member class, classes it rests on)]: a destructor address no table names,
    met at a member constructed as one class only, in two or more classes, of a class with no
    destructor in ctors.csv (when it has one, a call there on the member is a method: app::util::Heap
    at 0x00361208, a cleanup its owners call before its destructor 0x003612C4)."""
    by = by if by is not None else structors()[1]
    seen = defaultdict(lambda: defaultdict(set))
    for r in rows:
        if r["dtor"] and not r["dtor_is"]:
            seen[(r["module"], r["dtor"])][r["member"]].add(r["class"])
    out = []
    for (module, dtor), by_member in sorted(seen.items()):
        if len(by_member) == 1:
            mcls, owners = next(iter(by_member.items()))
            if len(owners) >= 2 and not by[mcls]["dtor"]:
                out.append((module, dtor, mcls, sorted(owners)))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["class", "scan"])
    ap.add_argument("cls", nargs="?")
    ap.add_argument("--max", type=int)
    a = ap.parse_args()
    if a.command == "class":
        if not a.cls:
            ap.error("class needs a class name")
        at, by = structors()
        dest = destroyed(a.cls, by)
        for off, (mcls, mctor) in sorted(members(a.cls, at, by).items()):
            d = dest.get(off)
            print(f"+{off:#x}  {mcls}  (constructor {mctor:08X}" + (f", destroyed by {d[1]:08X}" if d else "") + ")")
        return
    rows = scan(a.max)
    folder = config.BUILD / "members"
    folder.mkdir(parents=True, exist_ok=True)
    with open(folder / "members.csv", "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=["class", "offset", "member", "ctor", "module", "dtor", "dtor_is"],
                           lineterminator="\n")
        w.writeheader()
        w.writerows(rows)
    props = proposals(rows)
    with open(folder / "bindings.txt", "w", encoding="utf-8", newline="\n") as f:
        f.write("# proposals: <member class>'s complete destructor (D1) at the address, from members\n"
                "# constructed as that class and destroyed there; not applied (symbols.txt is reviewed)\n")
        for module, dtor, mcls, owners in props:
            sym = "_ZN" + "".join(f"{len(p)}{p}" for p in mcls.split("::")) + "D1Ev"
            f.write(f"{sym} = {module}:0x{dtor}  # {mcls}; in {len(owners)} classes: {', '.join(owners[:4])}\n")
    agree = sum(1 for r in rows if r["dtor_is"] and r["dtor_is"] == r["member"])
    clash = sum(1 for r in rows if r["dtor_is"] and r["dtor_is"] != r["member"])
    print(f"{len(rows)} members typed by constructors in {len({r['class'] for r in rows})} classes; "
          f"{sum(1 for r in rows if r['dtor'])} met in a destructor plan: the destructor's class agrees "
          f"{agree}, differs {clash}, unnamed {sum(1 for r in rows if r['dtor'] and not r['dtor_is'])}")
    print(f"{len(props)} bindings proposed: {(folder / 'bindings.txt').relative_to(ROOT).as_posix()}")


if __name__ == "__main__":
    main()
