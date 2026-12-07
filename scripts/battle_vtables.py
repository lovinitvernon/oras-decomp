"""Generate bounded, unknown-class DllBattle metadata without RTTI.

  python -I scripts/battle_vtables.py

Only primary address points with a zero top offset, a local-data or null class
header, at least two relocated code pointers, and a literal-backed store
through an object pointer in a small function
are included. These are structural candidates, not recovered class identities.
Existing metadata from other modules is preserved. No game bytes are output.
"""
import csv
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
sys.path.insert(0, str(ROOT / "tools"))
import config
import cro
import scan
from capstone import arm as A

MODULE = "DllBattle"
LIMIT = 128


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


def discover():
    image = cro.Cro(config.ORIG / "romfs" / f"{MODULE}.cro")
    internal, imports = image.internal(), image.imports()
    modules = cro.modules(config.ORIG / "romfs")
    _, functions = read_rows("functions.csv")
    starts = {int(row["start"], 16) for row in functions if row["module"] == MODULE}
    loaded = config.Image(MODULE)
    tables, references = {}, []

    def slots_at(address):
        if address < 8:
            return []
        if (address - 8 in internal or address - 8 in imports
                or image.u32(address - 8) != 0 or address - 4 in imports):
            return []
        header = internal.get(address - 4)
        if header is not None:
            if image.in_code(header):
                return []
        elif image.u32(address - 4) != 0:
            return []
        slots = []
        for at in range(address, min(address + 1024, len(image.data)), 4):
            target = internal.get(at)
            if target is not None and image.in_code(target):
                slots.append(f"{MODULE}:{target & ~1:08X}")
                continue
            imported = imports.get(at)
            if imported is None:
                break
            source, symbol, addend = imported
            if source is None:
                resolved = [other for other in modules.values()
                            if symbol in other.exports()
                            and other.in_code(other.exports()[symbol] + addend)]
                if len(resolved) != 1 or addend != 0:
                    return []
                slots.append(symbol)
                continue
            other = modules.get(source)
            if other is None:
                raise SystemExit(f"Cannot resolve imported module {source}")
            target = other.tag(symbol)
            if target is None or not other.in_code(target + addend):
                return []
            module = "code.bin" if other.path.suffix == ".crs" else other.path.stem
            slots.append(f"{module}:{(target + addend) & ~1:08X}")
        if len(slots) == 256:
            return []
        return slots if len(slots) >= 2 else []

    for row in functions:
        if row["module"] != MODULE or row["mode"] != "arm":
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
                pool = instruction.address + 8 + ops[1].mem.disp
                address = internal.get(pool)
                if address is not None and not image.in_code(address):
                    value = ("table", address)
            elif (instruction.id == A.ARM_INS_STR and len(ops) == 2
                  and ops[1].type == A.ARM_OP_MEM and ops[1].mem.disp == 0
                  and ops[1].mem.index == 0
                  and registers.get(ops[1].mem.base) == ("object", 0)):
                source = registers.get(ops[0].reg)
                if source and source[0] == "table":
                    slots = slots_at(source[1])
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
    return tables, sorted(references)


def main():
    tables, references = discover()
    class_fields, classes = read_rows("classes.csv")
    table_fields, vtables = read_rows("vtables.csv")
    # Preserve recovered RTTI identities and fail rather than overwrite a conflict.
    if any(row["module"] == MODULE
           and row["class"] != f"Unk_DllBattle_vtable_{row['vtable']}"
           for row in vtables):
        raise SystemExit("Recovered DllBattle identities exist; refusing to overwrite them")
    classes = [row for row in classes if row["module"] != MODULE]
    vtables = [row for row in vtables if row["module"] != MODULE]
    _, functions = read_rows("functions.csv")
    names = {int(row["start"], 16): row.get("name", "")
             for row in functions if row["module"] == MODULE}
    for address, slots in sorted(tables.items()):
        name = f"Unk_DllBattle_vtable_{address:08X}"
        classes.append(dict(module=MODULE, typeinfo="", **{"class": name}, bases=""))
        for index, target in enumerate(slots):
            vtables.append(dict(module=MODULE, vtable=f"{address:08X}", top="0",
                                **{"class": name}, slot=str(index), target=target,
                                name=(names.get(int(target.split(":")[1], 16), "")
                                      if target.startswith(MODULE + ":") else "")))
    write_rows("classes.csv", class_fields, classes)
    write_rows("vtables.csv", table_fields, vtables)
    print(f"{len(tables)} unknown class candidates, {len(tables)} primary vtables, "
          f"{sum(map(len, tables.values()))} relocated slots")
    for size, start, table in references[:20]:
        print(f"{MODULE}:0x{start:08X} size={size} "
              f"class=Unk_DllBattle_vtable_{table:08X} (unknown)")
    print(f"{len(references)} small vtable-writing references; unknown header identities")


if __name__ == "__main__":
    main()
