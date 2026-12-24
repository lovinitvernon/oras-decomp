"""config/as-v1.4/functions.csv from eonRS's Progress Atlas.

  python -I scripts/old/atlas_functions.py <path to atlas.sqlite3>

The Atlas (eonRS, .cache/game-knowledge/atlas.sqlite3) lists every function of Alpha
Sapphire v1.4 that its static lifter found: the program it is in, its start, its mode and
its estimated size. This writes the same table the tools' functable.py writes from Ghidra,
with addresses, sizes and names only: nothing of the game's code is read or written.

- module: code.bin, or a CRO's name without .cro (static.crs has no code).
- start: address in code.bin, file offset in a module.
- end: start + the Atlas's size, cut at the next function's start (the Atlas rounds a few
  2-byte Thumb functions up to 4).
- body: end - start. The Atlas does not separate instructions from the literal pool, so
  body includes the pool until a tool with the code (Ghidra, bounds.py) refines it.
- name: empty. The Atlas's names (f_/t_/mNNN_f_<address>) are placeholders, like the
  ones functable.py drops; real names go in config/as-v1.4/symbols.txt.
- kind, class, slot, method, library: '-' and empty, for tools/classify.py to fill.
"""
import csv
import sqlite3
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
OUT = ROOT / "config" / "as-v1.4" / "functions.csv"
FIELDS = ["module", "start", "end", "body", "mode", "kind", "name", "class", "slot", "method", "library"]


def main():
    if len(sys.argv) != 2:
        raise SystemExit(__doc__.strip())
    atlas = Path(sys.argv[1]).resolve()
    db = sqlite3.connect(f"file:{atlas.as_posix()}?mode=ro", uri=True)
    meta = dict(db.execute("SELECT key, value FROM meta"))
    if (meta.get("game"), meta.get("version")) != ("ALPHA_SAPPHIRE", "1.4"):
        raise SystemExit(f"{atlas}: not an Alpha Sapphire v1.4 Atlas ({meta.get('game')} {meta.get('version')})")

    programs = {}
    query = """SELECT m.name, m.romfs_path, s.address, s.mode, s.guest_bytes_est
               FROM symbols s JOIN modules m ON m.group_id = s.group_id"""
    for name, romfs_path, address, mode, size in db.execute(query):
        if romfs_path is None:
            module = "code.bin"
        elif romfs_path.endswith(".cro"):
            module = romfs_path[:-4]
        else:
            raise SystemExit(f"unexpected program {name} ({romfs_path})")
        programs.setdefault(module, []).append((address, mode, size))

    rows = []
    for module in sorted(programs, key=lambda m: (m != "code.bin", m)):
        funcs = sorted(programs[module])
        for i, (start, mode, size) in enumerate(funcs):
            end = start + size
            if i + 1 < len(funcs):
                end = min(end, funcs[i + 1][0])
            if end <= start:
                raise SystemExit(f"{module} {start:08X}: empty function")
            rows.append([module, f"{start:08X}", f"{end:08X}", str(end - start), mode, "-", "", "", "", "", ""])

    OUT.parent.mkdir(parents=True, exist_ok=True)
    with open(OUT, "w", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(FIELDS)
        w.writerows(rows)
    code = sum(1 for r in rows if r[0] == "code.bin")
    print(f"{len(rows)} functions: {code} in code.bin, {len(rows) - code} in {len(programs) - 1} modules")
    print(f"atlas index {meta.get('index_sha256')}, built {meta.get('built_at')}")


if __name__ == "__main__":
    main()
