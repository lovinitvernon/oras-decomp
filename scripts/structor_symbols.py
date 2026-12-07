"""Generate unknown ABI import bindings declared in reviewed class headers.

  python -I scripts/structor_symbols.py

Annotations bind an ordinary C++ ABI symbol to a verified CRO import veneer
(import-symbol, import-constructor, import-destructor), or a class's complete
destructor to slot 0 of that class's own vtable in the same program
(local-destructor; checked against vtables.csv). Only names and addresses are
written; neither code nor game data is copied.
"""
import csv
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
sys.path.insert(0, str(ROOT / "tools"))
import config
import match
import scan

BEGIN = "# BEGIN generated unknown structor imports"
END = "# END generated unknown structor imports"
# symbols bound by local-destructor (slot 0 of the class's own vtable), not by a veneer
LOCAL = set()


def slot_zero():
    """{(module, class): slot 0's target} of vtables.csv."""
    found = {}
    path = config.CONFIG / "vtables.csv"
    if path.exists():
        with path.open(encoding="utf-8", newline="") as stream:
            for row in csv.DictReader(stream):
                if row["top"] == "0" and row["slot"] == "0":
                    found[(row["module"], row["class"])] = row["target"]
    return found


def bindings():
    found = {}
    slots = None
    LOCAL.clear()
    for path in sorted((ROOT / "include").rglob("*.h")):
        text = path.read_text(encoding="utf-8")
        for symbol, where in re.findall(r"// import-symbol (\S+) (\S+)", text):
            image, address, _ = match.locate(where)
            kind, _, _, _ = scan.analyse(image, address, 8, {address})
            if kind != "stub" or image.reloc(address + 4) is None:
                raise SystemExit(f"{path}: {where} is not a relocated import veneer")
            if symbol in found and found[symbol] != where:
                raise SystemExit(f"Conflicting import binding for {symbol}")
            found[symbol] = where
        for import_kind, cls, where in re.findall(r"// import-(constructor|destructor) (\w+) (\S+)", text):
            image, address, _ = match.locate(where)
            kind, _, _, _ = scan.analyse(image, address, 8, {address})
            if kind != "stub" or image.reloc(address + 4) is None:
                raise SystemExit(f"{path}: {where} is not a relocated import veneer")
            mangled = match.mangle_class(cls)
            symbol = f"_ZN{mangled}{'C' if import_kind == 'constructor' else 'D'}2Ev"
            if symbol in found and found[symbol] != where:
                raise SystemExit(f"Conflicting constructor binding for {cls}")
            found[symbol] = where
        for cls, where in re.findall(r"// local-destructor (\w+) (\S+)", text):
            if slots is None:
                slots = slot_zero()
            module, _, address = where.partition(":")
            target = slots.get((module, cls))
            if target is None or target != f"{module}:{int(address, 16):08X}":
                raise SystemExit(f"{path}: {where} is not slot 0 of {cls}'s vtable")
            symbol = f"_ZN{match.mangle_class(cls)}D2Ev"
            # tools/match.py reads a module tag as \w+, so `code.bin:` would parse as the hex
            # digit c; a bare address is code.bin's own
            if module == "code.bin":
                where = f"0x{int(address, 16):08X}"
            if symbol in found and found[symbol] != where:
                raise SystemExit(f"Conflicting destructor binding for {cls}")
            found[symbol] = where
            LOCAL.add(symbol)
    return found


def main():
    found = bindings()
    path = config.CONFIG / "symbols.txt"
    text = path.read_text(encoding="utf-8") if path.exists() else ""
    if BEGIN in text:
        start = text.index(BEGIN)
        finish = text.find(END, start)
        if finish < 0:
            raise SystemExit("Incomplete generated symbols section")
        text = text[:start] + text[finish + len(END):].lstrip("\r\n")
    manual = set(re.findall(r"^\s*(\S+)\s*=", text, re.M))
    if manual.intersection(found):
        raise SystemExit("Existing manual import bindings conflict; refusing to overwrite")
    section = BEGIN + "\n"
    section += "".join(f"{symbol} = {where}  # unknown identity; "
                       f"{'slot 0 of its own vtable' if symbol in LOCAL else 'verified import veneer'}\n"
                       for symbol, where in sorted(found.items()))
    section += END + "\n"
    path.write_text((text.rstrip() + "\n\n" if text.strip() else "") + section,
                    encoding="utf-8", newline="\n")
    print(f"{len(found)} unknown ABI import bindings (names and addresses only)")


if __name__ == "__main__":
    main()
