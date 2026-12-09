"""Write the copies of matched constructors and destructors that differ only in their class.

  python -I scripts/restructor.py [--limit N] [--apply]

scripts/dupes_copies.py checks every copy of a matched function against its source
(build/dupes_copies.json). The constructors and destructors of src/DllBattle/unsorted/
SmallDerived.cpp and src/main/unsorted/Structors.cpp have copies in other programs that do
not MATCH as they are: the same code, but storing another vtable and calling another
program's functions. Each copy belongs to a class of its own program, so it is written with
a class of its own, named by its vtable as the rest of the project names them
(Unk_<program>_vtable_<address point>, Unk_main_... in code.bin), declared with the
reference class's virtual functions and fields; a function it calls is named by its address
(f_<Module>_<offset>, sub_<address>). Its class is:

- a destructor: the class whose vtable has it in slot 0 or 1. When that vtable is the one it
  stores, the class is the reference's base (its destructor frees +0x14); when the stored
  vtable is another, the class derives from a base named by the stored vtable, whose inline
  destructor the derived one runs. A destructor no vtable lists is left out.
- a constructor: the class whose vtable it stores.

One file per class, src/<program>/unsorted/<class>.cpp, with a //! line for each copy of
its class. A class with a file, or named anywhere in src/ or include/, is left alone. Nothing
is kept without --apply; with it the files whose every //! line is MATCH (honest.py included)
are kept and the others removed. --limit checks only the first N files.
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

GUESS = "// The class, its fields and their names are guesses: only the offsets are the game's.\n"
FIELDS = """    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
"""

# a class whose destructor frees the allocation at +0x14 (SmallDerived.h's base)
ALLOC = """#include "types.h"

{guess}
void {free}(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct {cls} {{
    {cls}();
    virtual ~{cls}();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {{}}
    virtual void vf5() = 0;
{fields}}};

{marks}
{cls}::~{cls}() {{
    if (m_allocation) {{
        {free}(m_allocation);
        m_allocation = 0;
    }}
}}
"""

# a class derived from one with that destructor, as SmallDerived.h's
DERIVED = """#include "types.h"

{guess}
void {free}(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct {base} {{
    {base}();
    virtual ~{base}() {{
        if (m_allocation) {{
            {free}(m_allocation);
            m_allocation = 0;
        }}
    }}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {{}}
    virtual void vf5() = 0;
{fields}}};

struct {cls} : {base} {{
    virtual ~{cls}();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
}};

{marks}
{cls}::~{cls}() {{}}
"""

# Structors.cpp's classes: an empty constructor, an empty destructor, one that clears +4
CTOR2 = """#include "types.h"

{guess}
struct {cls} {{
    virtual ~{cls}();
    virtual void vf2();
    {cls}();
}};

{marks}
{cls}::{cls}() {{}}
"""
DTOR_MEMBER = """#include "Unk_StructorLayouts.h"

UNK_LAYOUT_DTOR2_MEMBER({cls});

{marks}
{cls}::~{cls}() {{}}
"""
DTOR_CLEAR4 = """#include "types.h"

{guess}
struct {cls} {{
    virtual ~{cls}();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u32 m_4;
}};

{marks}
{cls}::~{cls}() {{ m_4 = 0; }}
"""

# reference symbol (its tail) -> (template, kind of function)
REFS = {
    "Unk_DllBattle_vtable_000E623CD2Ev": ("alloc", "D2"),
    "Unk_DllBattle_vtable_000E623CD0Ev": ("alloc", "D0"),
    "Unk_DllBattle_vtable_000E4DE8D2Ev": ("alloc", "D2"),
    "Unk_DllBattle_vtable_000E4DE8D0Ev": ("alloc", "D0"),
    "Unk_main_vtable_005DE8B0C2Ev": ("ctor2", "C2"),
    "Unk_main_vtable_005DB3C0D0Ev": ("member", "D0"),
    "Unk_main_vtable_005DC5ACD2Ev": ("clear4", "D2"),
}
TEMPLATES = {"alloc": ALLOC, "derived": DERIVED, "ctor2": CTOR2, "member": DTOR_MEMBER, "clear4": DTOR_CLEAR4}


def prog(module):
    return "main" if module == "code.bin" else module


def func_name(module, addr):
    return f"sub_{addr:08X}" if module == "code.bin" else f"f_{module}_{addr:08X}"


CLASSES = {}                               # (module, vtable) -> its class in vtables.csv


def class_name(module, vtable):
    """the class vtables.csv names for the vtable (match.py finds the vtable by that name),
    else Unk_<program>_vtable_<address point>."""
    return CLASSES.get((module, vtable)) or f"Unk_{prog(module)}_vtable_{vtable:08X}"


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()
    owners = defaultdict(set)              # (module, function) -> {vtable whose slot 0/1 it is}
    for r in csv.DictReader(open(config.CONFIG / "vtables.csv", encoding="utf-8")):
        if r["top"] == "0":
            CLASSES.setdefault((r["module"], int(r["vtable"], 16)), r["class"])
        if r["top"] == "0" and r["slot"] in ("0", "1"):
            m, _, a = r["target"].rpartition(":")
            owners[(m, int(a, 16))].add(int(r["vtable"], 16))
    named = set()
    for folder in ("src", "include"):
        for path in (ROOT / folder).rglob("*"):
            if path.suffix in (".cpp", ".c", ".h"):
                named |= set(re.findall(r"\bUnk_\w+", path.read_text(encoding="utf-8", errors="replace")))
    rows = [r for r in json.load(open(ROOT / "build" / "dupes_copies.json"))
            if r["symbol"] in REFS and r["status"] != "match"]
    images, left = {}, Counter()
    files = defaultdict(lambda: {"marks": []})   # (module, class) -> template fields
    for r in rows:
        template, kind = REFS[r["symbol"]]
        module, _, off = r["where"].rpartition(":")
        addr, size = int(off, 16), r["n"]
        image = images.get(module) or images.setdefault(module, config.Image(module))
        pool = addr + size - 4
        if module == "code.bin":
            stored = image.word(pool)
        else:
            reloc = image.reloc(pool)
            stored = reloc[1] if reloc and reloc[0] == "here" else None
        if stored is None:
            left["no vtable stored"] += 1
            continue
        fields = {"template": template}
        if kind == "C2":
            cls = class_name(module, stored)
        else:
            own = owners.get((module, addr), set())
            if len(own) != 1:
                left["destructor in no vtable" if not own else "in several vtables"] += 1
                continue
            own = own.pop()
            cls = class_name(module, own)
            if template == "alloc" and own != stored:
                fields = {"template": "derived", "base": class_name(module, stored)}
            elif template != "alloc" and own != stored:
                left["stores another vtable"] += 1
                continue
        if template == "alloc":
            calls = [a for a in range(addr, pool, 4) if (image.word(a) >> 24) & 0xFF == 0xEB]   # bl
            if len(calls) != 1:
                left["not one call"] += 1
                continue
            w = image.word(calls[0])
            imm = (w & 0xFFFFFF) - ((w & 0x800000) << 1)
            fields["free"] = func_name(module, calls[0] + 8 + 4 * imm)
        if cls in named or fields.get("base") in named:
            left["class named already"] += 1
            continue
        entry = files[(module, cls)]
        if entry["marks"] and any(entry.get(k) != v for k, v in fields.items()):
            left["class with two shapes"] += 1
            continue
        entry.update(fields)
        entry["marks"].append(f"//! {r['where']} {cls}{kind}Ev")
    jobs = []
    for (module, cls), f in sorted(files.items()):
        path = config.program_dir(module) / "unsorted" / f"{cls}.cpp"
        if path.exists():
            left["file exists"] += len(f["marks"])
            continue
        text = TEMPLATES[f["template"]].format(guess=GUESS.rstrip("\n"), cls=cls, base=f.get("base"),
                                               free=f.get("free"), fields=FIELDS,
                                               marks="\n".join(sorted(f["marks"])))
        items = [tuple(m.split()[1:3]) for m in f["marks"]]
        jobs.append((path, items, text, f["template"]))
    print(f"{len(rows)} copies; {sum(len(j[1]) for j in jobs)} in {len(jobs)} files; left out {dict(left)}")
    if args.limit:
        jobs = jobs[:args.limit]
    for path, _, text, _ in jobs:       # written here: check_parallel writes only uncached texts
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding="utf-8", newline="\n")
    status, kept = Counter(), 0
    for (path, items, _, template), (res, hacks) in zip(jobs, match.check_parallel([j[:2] for j in jobs])):
        for (where, _), r in zip(items, res):
            status[(template, "hack" if hacks and r[0] == "match" else r[0])] += 1
        ok = all(r[0] == "match" for r in res) and not hacks
        if not ok:
            print(f"{path.name}: {[r[0] for r in res]} {hacks or ''}")
        if ok and args.apply:
            kept += 1
        else:
            path.unlink(missing_ok=True)
    print(f"checked {sum(len(j[1]) for j in jobs)} functions in {len(jobs)} files: {dict(status)}"
          + (f"; kept {kept} files" if args.apply else " (not kept: --apply)"))


if __name__ == "__main__":
    main()
