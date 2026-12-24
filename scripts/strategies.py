"""The matching strategies the project knows (scripts/catalog.toml): what each has done, and
trying the ones that apply before a function goes to an AI.

  python -I scripts/strategies.py list                       each strategy, its tier, and its record
  python -I scripts/strategies.py try --list FILE [--name N] the template strategies that apply,
                                                             checked; nothing is written to src/
  python -I scripts/strategies.py try --family CLASS [--max BYTES] [--name N]

`list` reads the attempts store (tools/attempts.py, knowledge/) for the checks each strategy
ran and the functions it matched, and build/<version>/report.json for the matches kept in its
files (which credits matches older than the store). `try` writes its candidates to
build/<version>/strategies/<name>/ and checks them with tools/match.py, under MATCH_TOOL
strategies.py and MATCH_STRATEGY <id>:<variant>, so the store keeps every outcome and the next
packet shows it. A MATCH stays in build/ for review (scripts/runner.py lists it as waiting);
only a person moves it to src/.
"""
import argparse
import fnmatch
import json
import os
import re
import sqlite3
import sys
import tomllib
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "scripts"), str(ROOT / "tools"), str(ROOT / "tools" / "local")]
import config      # noqa: E402
import attempts    # noqa: E402

CATALOG = ROOT / "scripts" / "catalog.toml"
NAME = re.compile(r"^(?!N\d)[A-Za-z_]\w*(::[A-Za-z_]\w*)*$")     # not a mangled template class (N2nn...E)


def catalog(path=CATALOG):
    with open(path, "rb") as f:
        doc = tomllib.load(f)
    seen = set()
    for s in doc["strategy"]:
        if s["id"] in seen:
            raise SystemExit(f"{path}: {s['id']} twice")
        seen.add(s["id"])
    return doc["strategy"]


def record(strategies, db=None, report=None):
    """{id: {"checks", "tried", "matched" (functions the store saw it match), "kept" (matches in
    its files now)}}."""
    db = db or attempts.db()
    out = {s["id"]: {"checks": 0, "tried": 0, "matched": 0, "kept": 0} for s in strategies}
    by_tool = defaultdict(list)
    for s in strategies:
        for t in s.get("recorded", []):
            by_tool[t].append(s["id"])
    rows = db.execute("SELECT tool, strategy, COUNT(*), COUNT(DISTINCT func), "
                      "COUNT(DISTINCT CASE WHEN status = 'match' THEN func END) "
                      "FROM attempt WHERE version = ? GROUP BY tool, strategy", (config.VERSION,)).fetchall()
    for tool, strategy, checks, tried, matched in rows:
        ids = by_tool.get(tool, [])
        if strategy and (tool == "strategies.py" or strategy.split(":")[0] in out):
            ids = [strategy.split(":")[0]]
        for i in ids:
            if i in out:
                out[i]["checks"] += checks
                out[i]["tried"] += tried
                out[i]["matched"] += matched
    report = report if report is not None else config.BUILD / "report.json"
    if Path(report).exists():
        kept = [r["source"].replace("\\", "/") for r in json.loads(Path(report).read_text(encoding="utf-8"))
                if r.get("status") == "match"]
        for s in strategies:
            pats = s.get("sources", [])
            if pats:
                out[s["id"]]["kept"] = sum(1 for k in kept if any(fnmatch.fnmatch(k, p) for p in pats))
    return out


def list_(strategies):
    rec = record(strategies)
    print(f"{'strategy':22} {'kind':10} tier {'checks':>8} {'tried':>7} {'matched':>8} {'kept':>6}  applies")
    for s in strategies:
        r = rec[s["id"]]
        print(f"{s['id']:22} {s['kind']:10} {s['tier']:>4} {r['checks']:>8} {r['tried']:>7} {r['matched']:>8} "
              f"{r['kept']:>6}  {s['applies'][:70]}")


# -- template strategies: each returns [(variant, source text, symbol)] for a function, or []

def _deleting(steps):
    """(is a deleting destructor, the class whose `operator delete` it uses or None)."""
    d = [s for s in steps if s[0] == "deleting"]
    return bool(d), (d[0][1] if d and len(d[0]) > 1 else None)


def _root(owner):
    """the declaration of a class-level operator delete's class (bound in symbols.txt)."""
    n = owner.split("::")[-1]
    return nested(owner, f"class {n} {{\npublic:\n    static void operator delete(void* p);"
                         f"  // bound in symbols.txt\n}};\n")


def nested(cls, body):
    """body inside cls's namespaces; (the namespaces' opening, closing)."""
    parts = cls.split("::")[:-1]
    return "".join(f"namespace {p} {{\n" for p in parts) + body + "}\n" * len(parts)


def _template(name):
    """(qualified template name, [argument class names]) of a class known by its mangled
    template type (N2nn3nex15DOClassTemplateI...EE), read by tools/itanium.py; None for any
    other, or one whose arguments are not plain class names."""
    import itanium
    if not itanium.is_mangled_class(name):
        return None
    text = itanium.demangle(name)
    m = re.fullmatch(r"([A-Za-z_]\w*(?:::[A-Za-z_]\w*)*)<(.*)>", text or "")
    if not m:
        return None
    args = [a.strip() for a in m.group(2).split(",")]
    if not all(NAME.match(a) for a in args):
        return None                     # nested templates, values, pointers: not written here
    return m.group(1), args


def _cxx(name):
    """a class's name as C++: a template instance demangled, a plain name as it is."""
    t = _template(name)
    return f"{t[0]}< {', '.join('::' + a for a in t[1])} >" if t else name     # `<::` is the digraph `[:`


def table_destructor(r, every):
    """D1 or D0 from the function table alone: a class's vtable has its destructors as two
    slots named ~Class (the method column); the lower is the complete one (D1), the higher
    the deleting one (D0), as the Itanium ABI lays them out."""
    if not r["method"].startswith("~") or not r["slot"].isdigit():
        return None
    slots = sorted({int(x["slot"]) for x in every
                    if x["class"] == r["class"] and x["module"] == r["module"]
                    and x["method"].startswith("~") and x["slot"].isdigit()})
    if len(slots) != 2:
        return None
    return "D1" if int(r["slot"]) == slots[0] else "D0"


def family_destructor(r, siblings, bases, structor_slot, every=()):
    kind = structor_slot(siblings) or table_destructor(r, every)
    cls = r["class"]
    if kind not in ("D1", "D0") or not cls or not NAME.match(cls):
        return []
    base = (bases.get(cls) or [None])[0]
    if base and not NAME.match(base):
        return []
    short = cls.split("::")[-1]
    symbol = "_ZN" + "".join(f"{len(p)}{p}" for p in cls.split("::")) + f"{kind}Ev"
    where = r["start"] if r["module"] == "code.bin" else f"{r['module']}:0x{r['start']}"
    where = f"0x{where}" if r["module"] == "code.bin" else where
    out = []
    for member in (False, True):
        lines = ['#include "Unk_DestructibleMember.h"', ""] if member else []
        if base:
            lines.append(nested(base, f"class {base.split('::')[-1]} {{\npublic:\n    virtual ~{base.split('::')[-1]}();\n}};\n"))
        decl = (f"class {short}" + (f" : public ::{base}" if base else "") + " {\npublic:\n"
                + ("    Unk_DestructibleMember m_member;  // a guess: a member with a destructor\n" if member else "")
                + f"    virtual ~{short}();\n}};\n")
        definition = f"//! {where} {symbol}\n{short}::~{short}() {{}}\n"
        lines.append(nested(cls, decl + definition))
        out.append(("member" if member else "plain", "\n".join(lines), symbol))
    return out


def _ctor_classes():
    """{(module, address): class} of the destructors ctors.csv names."""
    import csv
    out = {}
    with open(config.CONFIG / "ctors.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["kind"] == "dtor":
                out[(r["module"], int(r["function"], 16))] = r["class"]
    # and, where ctors.csv has none, slot 0 of a class's primary vtable (RTTI) when no other
    # class's primary vtable has the same function there: a destructor is each class's own,
    # a shared slot 0 is an inherited method, not a destructor
    owners = {}
    with open(config.CONFIG / "vtables.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["top"] == "0" and r["slot"] == "0" and ":" in r["target"]:
                m, a = r["target"].split(":")
                owners.setdefault((m, int(a, 16)), set()).add(r["class"])
    for key, classes in owners.items():
        if key not in out and len(classes) == 1:
            out[key] = next(iter(classes))
    return out


_DTORS = None


def member_teardown(r, siblings, bases, structor_slot, every=()):
    """a destructor written from its teardown plan (scripts/teardown.py): the members it
    destroys, the pointers it owns, its base. Only plans every step of which has a C++ form."""
    global _DTORS
    import teardown
    kind = structor_slot(siblings) or table_destructor(r, every)
    cls = r["class"]
    where = f"0x{r['start']}" if r["module"] == "code.bin" else f"{r['module']}:0x{r['start']}"
    if kind is None and r["slot"] == "1" and cls and NAME.match(cls):
        # an unnamed slot 1 that frees `this` through a class's operator delete is the
        # deleting destructor (only D0 does that); the global delete alone does not say so
        steps, _ = teardown.plan(where)
        if steps and steps[-1][0] == "deleting" and len(steps[-1]) > 1:
            kind = "D0"
    if kind not in ("D1", "D0") or not cls or not NAME.match(cls):
        return []
    steps, _ = teardown.plan(where)
    deleting, owner = _deleting(steps or [])
    # a class with nothing of its own to destroy, freed by its root's delete: its D0 is only
    # its base's (or an ancestor's) out-of-line D1 called, then the delete; no vtable store
    base_only = bool(owner) and kind == "D0" and [s[0] for s in steps] == ["call", "deleting"]
    if not steps or (not base_only and [s[:2] for s in steps if s[0] == "vptr"] != [("vptr", 0)]):
        return []                       # unread, no own vtable, or a secondary base: not yet
    if deleting != (kind == "D0"):
        return []
    _DTORS = _DTORS if _DTORS is not None else _ctor_classes()
    base = (bases.get(cls) or [None])[0]
    if base and not NAME.match(base) and not (base_only and _template(base)):
        return []
    chain = []                          # the classes between base and the ancestor whose D1 is called
    import match
    image, _, _ = match.locate(where)
    module = r["module"]
    fields, members, body, protos = {}, [], [], []
    seen_body_end = False
    for s in steps:
        if s[0] in ("vptr", "deleting"):
            continue
        if s[0] == "base":
            continue
        if s[0] == "call":
            # a base destructor called, then this deleted: the base's D1 by ctors.csv
            called = _DTORS.get((module, s[1]))
            if called != base:
                # an ancestor's D1 through classes without a destructor of their own (only for
                # base_only: with a vtable store of its own the game keeps a store ours drops,
                # FlushJob 0x002294B8, docs/findings/nex-root-object-delete.md)
                walk, c = [], base
                while base_only and c and c != called and len(walk) < 8:
                    walk.append(c)
                    c = (bases.get(c) or [None])[0]
                if not base_only or not called or c != called \
                        or not all(NAME.match(x) or _template(x) for x in walk):
                    return []
                chain = walk + [called]     # base first, the ancestor last
            continue
        if s[0] == "member":
            seen_body_end = True
            members.append(s)
            continue
        if seen_body_end:
            return []                   # explicit code after a member's destruction
        off = s[1]
        if off < 4:
            return []
        if s[0] == "free":
            callee = s[2]
            dl, da = match.symbol_address("_ZdlPv", image), match.symbol_address("_ZdaPv", image)
            if dl and callee == dl[1]:
                fields[off] = "u8*"
                body.append(f"delete m_{off:X};")
            elif da and callee == da[1]:        # operator delete[], bound in symbols.txt
                fields[off] = "u8*"
                body.append(f"delete[] m_{off:X};")
            else:
                fields[off] = "void*"
                name = f"sub_{callee:08X}" if module == "code.bin" else f"f_{module}_{callee:08X}"
                protos.append(f"void {name}(void*);  // a guess: frees what it is given")
                body.append(f"{name}(m_{off:X});")
        elif s[0] == "delete":
            fields[off] = "Unk_Owned*"
            body.append(f"delete m_{off:X};")
        elif s[0] == "clear":
            fields.setdefault(off, "void*")
            body.append(f"m_{off:X} = 0;")
    offs = [m[1] for m in members]
    if offs != sorted(offs, reverse=True) or any(o < 4 for o in offs):
        return []                       # members are destroyed in reverse declaration order
    for _, off, callee in members:
        fields[off] = f"t_{callee:08X}" if module == "code.bin" else f"t_{module}_{callee:08X}"
    if not fields and not (owner and kind == "D0" and not body):
        return []                       # (a class with nothing to destroy, freed by its root's delete: kept)
    # the layout: each field at its offset, padding between
    decl, at = [], 4
    for off in sorted(fields):
        if off < at:
            return []
        if off > at:
            decl.append(f"    u8 pad_{at:X}[{off - at}];")
        decl.append(f"    {fields[off]} m_{off:X};  // a guess: its type from the destructor")
        at = off + (4 if fields[off].endswith("*") else 1)
    short = cls.split("::")[-1]
    symbol = "_ZN" + "".join(f"{len(p)}{p}" for p in cls.split("::")) + f"{kind}Ev"
    head = ['#include "types.h"', ""]
    for t_ in sorted({f for f in fields.values() if f.startswith("t_")}):
        head.append(f"struct {t_} {{ ~{t_}(); }};  // a member type known by its destructor")
    if "Unk_Owned*" in fields.values():
        head.append("struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object")
    head += protos
    has_base_call = any(s[0] in ("base", "call") for s in steps)
    # GFL_SAFE_DELETE: a freed pointer cleared only when it was set
    safe, i = [], 0
    while i < len(body):
        if i + 1 < len(body) and body[i + 1].endswith(" = 0;") and body[i + 1].split(" ")[0] in body[i]:
            safe.append(f"if ({body[i + 1].split(' ')[0]}) {{ {body[i]} {body[i + 1]} }}")
            i += 2
        else:
            safe.append(body[i])
            i += 1
    out = []
    for variant, inline_base, lines_ in (("plain", False, body), ("inline-base", True, body),
                                         ("safe", False, safe), ("safe-inline-base", True, safe)):
        if inline_base and (not base or has_base_call):
            continue
        if variant.startswith("safe") and safe == body:
            continue
        lines = list(head) + [""]
        if owner:
            lines.append(_root(owner))
        if chain:
            # the ancestor with its out-of-line destructor, then each class down to base with
            # none declared (implicit); a template instance (a class template deriving from
            # one of its arguments) by its primary template, written once
            prev, done, done_base = owner, set(), {}
            for c in reversed(chain):
                t = _template(c)
                if t:
                    tname, args = t
                    if prev not in args or done_base.setdefault(tname, args.index(prev)) != args.index(prev):
                        return []           # the template must derive from the same argument each time
                    if tname not in done:
                        params = ", ".join(f"class T{i}" for i in range(len(args)))
                        lines.append(nested(tname, f"template <{params}>\nclass {tname.split('::')[-1]}"
                                            f" : public T{args.index(prev)} {{\n}};\n"))
                        done.add(tname)
                    for a in args:
                        if a not in chain and a != owner and a not in done:
                            lines.append(nested(a, f"class {a.split('::')[-1]};  // a template argument\n"))
                            done.add(a)
                    prev = c
                    continue
                n = c.split("::")[-1]
                top = f" : public ::{_cxx(prev)}" if prev and prev != c else ""
                dtor = f"    virtual ~{n}();\n" if c == chain[-1] else ""
                if c != owner:
                    lines.append(nested(c, f"class {n}{top} {{\npublic:\n{dtor}}};\n"))
                prev = c
        elif base and base != owner:
            b = base.split("::")[-1]
            top = f" : public ::{owner}" if owner else ""
            lines.append(nested(base, f"class {b}{top} {{\npublic:\n    virtual ~{b}()" + (" {}" if inline_base else ";") + "\n};\n"))
        parent = _cxx(base) if base else owner
        text = (f"class {short}" + (f" : public ::{parent}" if parent else "") + " {\npublic:\n"
                + "\n".join(decl) + f"\n    virtual ~{short}();\n}};\n"
                + f"//! {where} {symbol}\n{short}::~{short}() {{\n"
                + "".join(f"    {x}\n" for x in lines_) + "}\n")
        lines.append(nested(cls, text))
        out.append((variant, "\n".join(lines), symbol))
    return out


_VTABLES = None
_BASE_OFFSETS = None


def _vtable_classes():
    """{(module, vtable): (class, top)}: the RTTI name, not a legacy Unk_ alias row."""
    import csv
    out = {}
    with open(config.CONFIG / "vtables.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            k = (r["module"], int(r["vtable"], 16))
            if k not in out or out[k][0].startswith("Unk_"):
                out[k] = (r["class"], int(r["top"]))
    return out


def _base_offsets():
    """{class: [(base, offset)]} from classes.csv; a class with a virtual base is left out."""
    import csv
    out = {}
    with open(config.CONFIG / "classes.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["class"] in out or "virtual" in r["flags"]:
                continue
            out[r["class"]] = [(b.rsplit(":", 1)[0], int(b.rsplit(":", 1)[1])) for b in r["bases"].split()]
    return out


def _part(steps, module, image, protos):
    """one class's share of a teardown plan, as C++: ({offset: type}, statements, members
    [(offset, destructor)]), or None when a step has no C++ form here. A call on `this` is a
    method of the class (`sub_<address>();`, its name a guess)."""
    import match
    fields, body, members, methods = {}, [], [], []
    for s in steps:
        if s[0] == "member":
            members.append(s)
            continue
        if members:
            return None                 # explicit code after a member's destruction
        if s[0] == "call":
            name = f"sub_{s[1]:08X}" if module == "code.bin" else f"f_{module}_{s[1]:08X}"
            methods.append(f"    void {name}();  // a guess: a method the destructor calls")
            body.append(f"{name}();")
            continue
        off = s[1]
        if off < 4:
            return None
        if s[0] == "free":
            dl, da = match.symbol_address("_ZdlPv", image), match.symbol_address("_ZdaPv", image)
            if dl and s[2] == dl[1]:
                fields[off] = "u8*"
                body.append(f"delete m_{off:X};")
            elif da and s[2] == da[1]:
                fields[off] = "u8*"
                body.append(f"delete[] m_{off:X};")
            else:
                fields[off] = "void*"
                name = f"sub_{s[2]:08X}" if module == "code.bin" else f"f_{module}_{s[2]:08X}"
                proto = f"void {name}(void*);  // a guess: frees what it is given"
                if proto not in protos:
                    protos.append(proto)
                body.append(f"{name}(m_{off:X});")
        elif s[0] == "delete":
            fields[off] = "Unk_Owned*"
            body.append(f"delete m_{off:X};")
        elif s[0] == "clear":
            fields.setdefault(off, "void*")
            body.append(f"m_{off:X} = 0;")
        else:
            return None
    offs = [m[1] for m in members]
    if offs != sorted(offs, reverse=True) or any(o < 4 for o in offs):
        return None                     # members are destroyed in reverse declaration order
    for _, off, callee in members:
        fields[off] = f"t_{callee:08X}" if module == "code.bin" else f"t_{module}_{callee:08X}"
    return fields, body, methods


def _safe(body):
    """GFL_SAFE_DELETE: a freed pointer cleared only when it was set."""
    out, i = [], 0
    while i < len(body):
        if i + 1 < len(body) and body[i + 1].endswith(" = 0;") and body[i + 1].split(" ")[0] in body[i]:
            out.append(f"if ({body[i + 1].split(' ')[0]}) {{ {body[i]} {body[i + 1]} }}")
            i += 2
        else:
            out.append(body[i])
            i += 1
    return out


def _layout(fields, start, end=None):
    """member declarations from `start` (the first free offset) to each field, padded to `end`;
    (lines, the offset after the last) or None when a field lies before start."""
    decl, at = [], start
    for off in sorted(fields):
        if off < at:
            return None
        if off > at:
            decl.append(f"    u8 pad_{at:X}[{off - at}];")
        decl.append(f"    {fields[off]} m_{off:X};  // a guess: its type from the destructor")
        at = off + (4 if fields[off].endswith("*") else 1)
    if end is not None:
        if at > end:
            return None
        if end > at:
            decl.append(f"    u8 pad_{at:X}[{end - at}];  // to the next base")
        at = end
    return decl, at


def inline_bases(r, siblings, bases, structor_slot, every=()):
    """a destructor whose plan stores more than its own primary vtable: secondary bases (its
    own vtables at other offsets, whose bases destroy nothing) and primary bases whose
    destructors are inline (a base's vtable stored after the class's, then the base's own
    teardown). The class chain is written from classes.csv's bases and offsets, each
    inline base with its share of the teardown in its class body."""
    global _DTORS, _VTABLES, _BASE_OFFSETS
    import teardown
    kind = structor_slot(siblings) or table_destructor(r, every)
    cls, module = r["class"], r["module"]
    if kind not in ("D1", "D0") or not cls or not NAME.match(cls):
        return []
    where = f"0x{r['start']}" if module == "code.bin" else f"{module}:0x{r['start']}"
    steps, _ = teardown.plan(where)
    if not steps:
        return []
    vps = [s for s in steps if s[0] == "vptr"]
    if not vps or any(len(s) < 3 or s[2] is None for s in vps):
        return []                       # no vtable store, or a vtable not read
    deleting, del_owner = _deleting(steps)   # (owner: a vtable's class, below)
    if deleting != (kind == "D0") or (deleting and steps[-1][0] != "deleting"):
        return []
    _DTORS = _DTORS if _DTORS is not None else _ctor_classes()
    _VTABLES = _VTABLES if _VTABLES is not None else _vtable_classes()
    _BASE_OFFSETS = _BASE_OFFSETS if _BASE_OFFSETS is not None else _base_offsets()
    if [s[:2] for s in vps] == [("vptr", 0)] and _VTABLES.get((module, vps[0][2]), (None,))[0] == cls:
        return []                       # its own vtable only: member-teardown's
    # segments: each class's vtable stores, then its share of the teardown
    segs = []
    for s in steps:
        if s[0] == "deleting":
            continue
        if s[0] == "vptr":
            owner, top = _VTABLES.get((module, s[2]), (None, None))
            if owner is None or -top != s[1]:
                return []
            if segs and segs[-1][0] == owner and not segs[-1][2]:
                segs[-1][1].append(s[1])
                continue
            if any(g[0] == owner for g in segs):
                return []
            segs.append([owner, [s[1]], []])
        elif not segs:
            return []
        else:
            segs[-1][2].append(s)
    # the class's own stores dropped: with an empty body (and members with nothing to destroy)
    # its vtables are dead, overwritten by the first inline base's before anything can see
    # them; so the first store is an ancestor's, down its primary chain (ProcRating's D0 and D1
    # store ProcBase's vtable, DllBattleMatch 0x000052CC). Each class above it gets an empty
    # segment; its secondary bases are interfaces with no destructor of their own (no store).
    elided = segs[0][0] != cls
    if elided:
        if any(g[0] == cls for g in segs):
            return []                   # its own vtable stored after a base's: not this
        walk, c = [], cls
        while c and c != segs[0][0] and len(walk) < 8:
            walk.append(c)
            prim = [b for b, o in _BASE_OFFSETS.get(c, []) if o == 0]
            c = prim[0] if prim else None
        if c != segs[0][0]:
            return []
        segs[:0] = [[w, [0], []] for w in walk]
    if any(not NAME.match(g[0]) for g in segs):
        return []
    own = _BASE_OFFSETS.get(cls)
    if own is None:
        return []
    secondary = sorted((o, b) for b, o in own if o > 0)
    if not elided and sorted(o for o in segs[0][1] if o > 0) != [o for o, _ in secondary]:
        return []                       # each secondary base's vtable stored once, by the class
    if any(not NAME.match(b) or _BASE_OFFSETS.get(b) for _, b in secondary):
        return []                       # a secondary base with bases of its own: not yet
    # the inline chain: each later segment is the primary base of the one before
    for a, b in zip(segs, segs[1:]):
        if [x for x, o in _BASE_OFFSETS.get(a[0], []) if o == 0] != [b[0]] or b[1] != [0]:
            return []
        if len(_BASE_OFFSETS.get(b[0], [])) > 1:
            return []
    last = segs[-1]
    tail = [x for x, o in _BASE_OFFSETS.get(last[0], []) if o == 0]
    tail = tail[0] if tail else None
    if tail and not NAME.match(tail):
        return []
    called = False
    if last[2] and last[2][-1][0] in ("base", "call") and tail and _DTORS.get((module, last[2][-1][1])) == tail:
        last[2] = last[2][:-1]
        called = True                   # the base's destructor, out of line
    if any(s[0] == "base" for g in segs for s in g[2]):
        return []
    import match
    image, _, _ = match.locate(where)
    protos, parts = [], []
    for g in segs:
        got = _part(g[2], module, image, protos)
        if got is None:
            return []
        parts.append(got)
    if len(segs) == 1 and not secondary:
        return []
    # layout, deepest class first: the tail base (4 bytes: its vptr), then the inline chain
    sec_start = secondary[0][0] if secondary else None
    # with no inline base, the primary base (the tail) is padded to the secondary bases
    pad_tail = sec_start if (secondary and len(segs) == 1) else None
    if pad_tail is not None and not tail:
        return []
    decls, at = [None] * len(segs), (pad_tail or 4)
    for i in range(len(segs) - 1, -1, -1):
        fields = parts[i][0]
        if i == 0 and secondary:
            if at > sec_start:
                return []
            if any(b_[0] != a_[0] + 4 for a_, b_ in zip(secondary, secondary[1:])):
                return []               # secondary bases of more than their vptr: not yet
            at = secondary[-1][0] + 4
            got = _layout(fields, at)
        else:
            got = _layout(fields, at, sec_start if (i == 1 and secondary) else None)
        if got is None:
            return []
        decls[i], at = got
    head = ['#include "types.h"', ""]
    every_t = sorted({t for p in parts for t in p[0].values() if t.startswith("t_")})
    for t_ in every_t:
        head.append(f"struct {t_} {{ ~{t_}(); }};  // a member type known by its destructor")
    if any("Unk_Owned*" in p[0].values() for p in parts):
        head.append("struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object")
    head += protos
    short = cls.split("::")[-1]
    symbol = "_ZN" + "".join(f"{len(p)}{p}" for p in cls.split("::")) + f"{kind}Ev"
    out = []
    for variant in ("plain", "safe"):
        bodies = [p[1] if variant == "plain" else _safe(p[1]) for p in parts]
        if variant == "safe" and bodies == [p[1] for p in parts]:
            continue
        text = list(head) + [""]
        if del_owner:
            text.append(_root(del_owner))
        if tail and tail != del_owner:
            t = tail.split("::")[-1]
            top = f" : public ::{del_owner}" if del_owner else ""
            pad = f"    u8 pad_4[{pad_tail - 4}];  // to the next base\n" if pad_tail and pad_tail > 4 else ""
            text.append(nested(tail, f"class {t}{top} {{\npublic:\n" + pad + f"    virtual ~{t}()"
                               + (";" if called else " {}") + "\n};\n"))
        for o, b in secondary:
            n = b.split("::")[-1]
            text.append(nested(b, f"class {n} {{\npublic:\n    virtual void {n}_vf0();  // a guess: the interface's first slot\n}};\n"))
        for i in range(len(segs) - 1, -1, -1):
            name = segs[i][0]
            n = name.split("::")[-1]
            parents = []
            if i + 1 < len(segs):
                parents.append(segs[i + 1][0])
            elif tail or del_owner:
                parents.append(tail or del_owner)
            if i == 0:
                parents += [b for _, b in secondary]
            inherit = (" : " + ", ".join(f"public ::{p}" for p in parents)) if parents else ""
            members = "\n".join(decls[i] + parts[i][2])
            if i == 0:
                body = (f"class {n}{inherit} {{\npublic:\n" + (members + "\n" if members else "")
                        + f"    virtual ~{n}();\n}};\n"
                        + f"//! {where} {symbol}\n{n}::~{n}() {{\n" + "".join(f"    {x}\n" for x in bodies[i]) + "}\n")
            else:
                body = (f"class {n}{inherit} {{\npublic:\n" + (members + "\n" if members else "")
                        + f"    virtual ~{n}() {{\n" + "".join(f"        {x}\n" for x in bodies[i]) + "    }\n};\n")
            text.append(nested(name, body))
        out.append((variant, "\n".join(text), symbol))
    return out


TEMPLATES = {"family-destructor": family_destructor, "member-teardown": member_teardown,
             "inline-bases": inline_bases}


def rows_for(args, every, matched):
    if args.list:
        wanted = set()
        for w in Path(args.list).read_text(encoding="utf-8").split():
            module, _, addr = w.rpartition(":")
            wanted.add((module or "code.bin", int(addr, 16)))
        rows = [r for r in every if (r["module"], int(r["start"], 16)) in wanted]
    else:
        import packets
        fam = packets.family(args.family)
        rows = [r for r in every if r["class"] in fam]
    return [r for r in rows if (r["module"], int(r["start"], 16)) not in matched
            and int(r["end"], 16) - int(r["start"], 16) <= args.max and r["mode"] == "arm"]


def try_(strategies, args):
    import match
    import packets
    matched, matched_rows, every = packets.matched_slots()
    bases, _ = packets.class_graph()
    rows = rows_for(args, every, matched)
    folder = config.BUILD / "strategies" / args.name
    jobs = defaultdict(list)      # (id, variant) -> [(path, [(where, symbol)])]
    for s in strategies:
        make = TEMPLATES.get(s.get("selector", ""))
        if not make:
            continue
        for r in rows:
            sibs = packets.slot_siblings(r, matched_rows)
            for variant, text, symbol in make(r, sibs, bases, packets.structor_slot, every):
                where = re.search(r"^//! (\S+)", text, re.M).group(1)
                path = folder / s["id"] / variant / f"{r['module']}_{r['start']}.cpp"
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_text(text, encoding="utf-8", newline="\n")
                jobs[(s["id"], variant)].append((str(path), [(where, symbol)]))
    if not jobs:
        print(f"no template strategy applies to the {len(rows)} open functions given")
        return {}
    os.environ["MATCH_TOOL"] = "strategies.py"
    found = {}
    for (sid, variant), batch in sorted(jobs.items()):
        os.environ["MATCH_STRATEGY"] = f"{sid}:{variant}"
        results = match.check_parallel(batch)
        counts = defaultdict(int)
        for (path, items), (res, _) in zip(batch, results):
            for (where, _), one in zip(items, res):
                status = one[0] if isinstance(one, tuple) else getattr(one, "status", str(one))
                counts[status] += 1
                if status == "match":
                    found.setdefault(where, (sid, variant, path))
        print(f"{sid}:{variant}: {len(batch)} checked, " + ", ".join(f"{k} {v}" for k, v in sorted(counts.items())))
    for where, (sid, variant, path) in sorted(found.items()):
        print(f"  MATCH {where} by {sid}:{variant} ({Path(path).relative_to(ROOT).as_posix()})")
    print(f"{len(found)} of {len(rows)} open functions matched in build/, waiting for review")
    return found


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["list", "try"])
    ap.add_argument("--list")
    ap.add_argument("--family")
    ap.add_argument("--max", type=int, default=128)
    ap.add_argument("--name", default="strategies")
    args = ap.parse_args()
    strategies = catalog()
    if args.command == "list":
        list_(strategies)
    else:
        if not (args.list or args.family):
            ap.error("try needs --list or --family")
        if not re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9_.-]{0,63}", args.name):
            ap.error("--name: letters, digits, _ . -")
        try_(strategies, args)


if __name__ == "__main__":
    main()
