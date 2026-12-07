"""Generate bounded, unknown-class vtable metadata without RTTI, for code.bin and every CRO.

  python -I scripts/battle_vtables.py [--module NAME ...]

Only primary address points with a zero top offset, a data-segment or null class
header, at least two code pointers, and a literal-backed store through an object
pointer in a small function are included. In a CRO a pointer counts only when the
loader relocates it; code.bin has no relocations, so there a pointer counts only
when it is the start of a function in functions.csv. These are structural
candidates, not recovered class identities: every class is named
Unk_<Module>_vtable_<address> (Unk_main_vtable_<address> for code.bin) and has
no bases; a program whose name tools/match.py would misread as an address in
that form (one ending in t or f) gets Unk_<Module>Vtable_<address>. Without
--module every program is regenerated; with it, only the
named ones are replaced and other rows are kept. No game bytes are output.
"""
import bisect
import csv
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
sys.path.insert(0, str(ROOT / "tools"))
import config
import cro
import scan
from capstone import arm as A

LIMIT = 128
MAX_SLOTS = 256
ADDRESS_IN_NAME = re.compile(r"(?:sub|data|f|t)_(?:[A-Za-z]\w*?_)?([0-9A-Fa-f]{8})")


def read_rows(name):
    path = config.CONFIG / name
    if not path.exists():
        raise SystemExit(f"Missing {path}: first run tools/rtti.py")
    with path.open(encoding="utf-8", newline="") as stream:
        reader = csv.DictReader(stream)
        return reader.fieldnames, list(reader)


def write_rows(name, fields, rows):
    with (config.CONFIG / name).open("w", encoding="utf-8", newline="") as stream:
        writer = csv.DictWriter(stream, fieldnames=fields, lineterminator="\n")
        writer.writeheader()
        writer.writerows(rows)


def class_name(module, address):
    tag = "main" if module == "code.bin" else module
    name = f"Unk_{tag}_vtable_{address:08X}"
    # tools/match.py reads `<sub|data|f|t>_[word_]<8 hex>` in a symbol as that address; a
    # program named ...t or ...f would make its vtable and destructor symbols resolve there
    if ADDRESS_IN_NAME.search(name):
        name = f"Unk_{tag}Vtable_{address:08X}"
    assert not ADDRESS_IN_NAME.search(name)
    return name


class Crom:
    """a CRO: pointers are the loader's relocations."""

    def __init__(self, module, modules):
        self.module = module
        self.image = modules[module]
        self.internal, self.imports = self.image.internal(), self.image.imports()
        self.modules = modules

    def pool(self, at):
        address = self.internal.get(at)
        return address if address is not None and not self.image.in_code(address) else None

    def header_ok(self, address):
        image, internal, imports = self.image, self.internal, self.imports
        if address < 8 or address - 8 in internal or address - 8 in imports:
            return False
        if image.u32(address - 8) != 0 or address - 4 in imports:
            return False
        header = internal.get(address - 4)
        if header is not None:
            return not image.in_code(header)
        return image.u32(address - 4) == 0

    def slot(self, at):
        """'stop', None (reject the table) or the slot's target."""
        target = self.internal.get(at)
        if target is not None:
            return f"{self.module}:{target & ~1:08X}" if self.image.in_code(target) else "stop"
        imported = self.imports.get(at)
        if imported is None:
            return "stop"
        source, symbol, addend = imported
        if source is None:
            resolved = [other for other in self.modules.values()
                        if symbol in other.exports()
                        and other.in_code(other.exports()[symbol] + addend)]
            return symbol if len(resolved) == 1 and addend == 0 else None
        other = self.modules.get(source)
        if other is None:
            raise SystemExit(f"Cannot resolve imported module {source}")
        target = other.tag(symbol)
        if target is None or not other.in_code(target + addend):
            return None
        module = "code.bin" if other.path.suffix == ".crs" else other.path.stem
        return f"{module}:{(target + addend) & ~1:08X}"

    def end(self):
        return len(self.image.data)


class Exe:
    """code.bin: no relocations; a pointer is a function start or a data address."""

    def __init__(self, starts):
        self.module = "code.bin"
        self.image = config.Image("code.bin")
        self.starts = starts
        im = self.image
        self.data = [(im.ro, im.ro + im.ro_size), (im.rw, im.rw + im.rw_size)]

    def in_data(self, value):
        return any(a <= value < b for a, b in self.data)

    def word(self, at):
        return self.image.word(at)

    def pool(self, at):
        value = self.word(at)
        return value if self.in_data(value) and value % 4 == 0 else None

    def header_ok(self, address):
        if not self.in_data(address - 8):
            return False
        if self.word(address - 8) != 0:
            return False
        header = self.word(address - 4)
        return header == 0 or self.in_data(header)

    def slot(self, at):
        value = self.word(at)
        return f"code.bin:{value & ~1:08X}" if value & ~1 in self.starts and value else "stop"

    def end(self):
        im = self.image
        return max(b for _, b in self.data)


def table_at(program, address, cache):
    if address in cache:
        return cache[address]
    slots = []
    if program.header_ok(address):
        for at in range(address, min(address + 4 * MAX_SLOTS + 4, program.end()), 4):
            target = program.slot(at)
            if target == "stop":
                break
            if target is None:
                slots = []
                break
            slots.append(target)
    if len(slots) < 2 or len(slots) > MAX_SLOTS:
        slots = []
    cache[address] = slots
    return slots


def discover(program, rows, starts):
    """{address point: slots}, [(size, start, address point)] of one program."""
    loaded = config.Image(program.module)
    tables, cache, references = {}, {}, []
    for row in rows:
        if row["mode"] != "arm":
            continue
        start, end = int(row["start"], 16), int(row["end"], 16)
        if not 12 <= end - start <= LIMIT:
            continue
        kind, _, instructions, _ = scan.analyse(loaded, start, end - start, starts)
        if kind in ("fragment", "stub", "thunk"):
            continue
        registers = {A.ARM_REG_R0: ("object", 0)}
        found = set()
        for instruction in instructions:
            ops = instruction.operands
            writes = instruction.regs_access()[1]
            value = None
            if instruction.id == A.ARM_INS_MOV and len(ops) == 2 and ops[1].type == A.ARM_OP_REG:
                value = registers.get(ops[1].reg)
            elif (instruction.id == A.ARM_INS_LDR and len(ops) == 2
                  and ops[1].type == A.ARM_OP_MEM and ops[1].mem.base == A.ARM_REG_PC):
                address = program.pool(instruction.address + 8 + ops[1].mem.disp)
                if address is not None:
                    value = ("table", address)
            elif (instruction.id == A.ARM_INS_STR and len(ops) == 2
                  and ops[1].type == A.ARM_OP_MEM and ops[1].mem.disp == 0
                  and ops[1].mem.index == 0
                  and registers.get(ops[1].mem.base) == ("object", 0)):
                source = registers.get(ops[0].reg)
                if source and source[0] == "table":
                    slots = table_at(program, source[1], cache)
                    if slots:
                        tables[source[1]] = slots
                        found.add(source[1])
            for register in writes:
                registers.pop(register, None)
            if value is not None:
                registers[ops[0].reg] = value
            if instruction.id in (A.ARM_INS_BL, A.ARM_INS_BLX):
                for register in (A.ARM_REG_R0, A.ARM_REG_R1, A.ARM_REG_R2,
                                 A.ARM_REG_R3, A.ARM_REG_R12):
                    registers.pop(register, None)
                # A returned pointer may be a constructed object, not necessarily this.
                registers[A.ARM_REG_R0] = ("object", 0)
        for table in sorted(found):
            references.append((end - start, start, table))
    return tables, references


def main():
    wanted = None
    args = sys.argv[1:]
    if args:
        if args[0] != "--module" or len(args) < 2:
            raise SystemExit(__doc__.strip())
        wanted = set(args[1:])
    _, functions = read_rows("functions.csv")
    by_module = {}
    for row in functions:
        by_module.setdefault(row["module"], []).append(row)
    modules = cro.modules(config.ORIG / "romfs")
    programs = ["code.bin"] + sorted(m for m in modules if m in by_module and m != "static")
    if wanted is not None:
        unknown = wanted - set(programs)
        if unknown:
            raise SystemExit(f"Unknown program(s): {', '.join(sorted(unknown))}")
        programs = [p for p in programs if p in wanted]
    class_fields, classes = read_rows("classes.csv")
    table_fields, vtables = read_rows("vtables.csv")
    # Preserve recovered RTTI identities and fail rather than overwrite a conflict.
    targets = set(programs)
    for row in vtables:
        address = int(row["vtable"], 16)
        tag = "main" if row["module"] == "code.bin" else row["module"]
        ours = {class_name(row["module"], address), f"Unk_{tag}_vtable_{address:08X}"}
        if row["module"] in targets and row["class"] not in ours:
            raise SystemExit(f"Recovered {row['module']} identities exist; refusing to overwrite them")
    classes = [row for row in classes if row["module"] not in targets]
    vtables = [row for row in vtables if row["module"] not in targets]
    total_tables = total_slots = 0
    references = []
    for module in programs:
        rows = by_module.get(module, [])
        starts = {int(row["start"], 16) for row in rows}
        program = Exe(starts) if module == "code.bin" else Crom(module, modules)
        tables, refs = discover(program, rows, starts)
        names = {int(row["start"], 16): row.get("name", "") for row in rows}
        for address, slots in sorted(tables.items()):
            name = class_name(module, address)
            classes.append(dict(module=module, typeinfo="", **{"class": name}, bases=""))
            for index, target in enumerate(slots):
                vtables.append(dict(module=module, vtable=f"{address:08X}", top="0",
                                    **{"class": name}, slot=str(index), target=target,
                                    name=(names.get(int(target.split(":")[1], 16), "")
                                          if target.startswith(module + ":") else "")))
        total_tables += len(tables)
        total_slots += sum(map(len, tables.values()))
        references += [(size, module, start, table) for size, start, table in refs]
        if tables:
            print(f"{module}: {len(tables)} vtables, {len(refs)} small references", flush=True)
    order = {m: i for i, m in enumerate(sorted({r["module"] for r in classes}))}
    classes.sort(key=lambda r: (order[r["module"]], r["class"]))
    vtables.sort(key=lambda r: (order[r["module"]], r["vtable"], int(r["slot"])))
    write_rows("classes.csv", class_fields, classes)
    write_rows("vtables.csv", table_fields, vtables)
    print(f"{total_tables} unknown class candidates, {total_tables} primary vtables, "
          f"{total_slots} relocated or function-start slots in {len(programs)} programs")
    print(f"{len(references)} small vtable-writing references; unknown header identities")


if __name__ == "__main__":
    main()
