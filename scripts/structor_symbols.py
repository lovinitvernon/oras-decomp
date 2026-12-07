"""Generate unknown ABI import bindings declared in reviewed class headers.

  python -I scripts/structor_symbols.py

Annotations bind an ordinary C++ ABI symbol to a verified CRO import veneer.
Only names and addresses are written; neither code nor game data is copied.
"""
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


def bindings():
    found = {}
    for path in sorted((ROOT / "include" / "DllBattle").glob("*.h")):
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
    section += "".join(f"{symbol} = {where}  # unknown identity; verified import veneer\n"
                       for symbol, where in sorted(found.items()))
    section += END + "\n"
    path.write_text((text.rstrip() + "\n\n" if text.strip() else "") + section,
                    encoding="utf-8", newline="\n")
    print(f"{len(found)} unknown ABI import bindings (names and addresses only)")


if __name__ == "__main__":
    main()
