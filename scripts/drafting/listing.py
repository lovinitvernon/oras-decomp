"""Look at functions of the game in a short form, many at once, or find the ones that do something.

  python -I scripts/drafting/listing.py DllField:0x000B387C DllField:0x000B39A4
  python -I scripts/drafting/listing.py --module DllField --open --min 100 --max 200 --limit 20
  python -I scripts/drafting/listing.py --module DllField --open --grep "bl 330"        only the names
  python -I scripts/drafting/listing.py --module DllField --open --grep "bl 330" --text  with the code

One line per function: address, size, class, then its instructions. L1c: is a place a branch goes to,
'=' in a load is the value or address it reads (a float is written as one), `bl 330` a call to 0x330.
--grep takes a regular expression and is tried on that text. tools/match.py show prints one function
word by word instead. What is printed is the game's code: it never goes into a file of the project.
"""
import argparse
import re
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import common  # noqa: E402


def as_float(value):
    """'3F800000' -> '1f' when it looks like a float somebody wrote, else the value."""
    number = struct.unpack("<f", struct.pack("<I", int(value, 16)))[0]
    return f"{number:.9g}f" if 1e-6 < abs(number) < 1e9 else value


def listing(lines):
    """the text of Game.lines(targets=True): labels put in, pool words where they are read."""
    jumps = {m for line in lines for m in re.findall(r"\bL([0-9a-f]+)$", line)}
    pool = {m for line in lines for m in re.findall(r"=\[([0-9a-f]+)\]$", line)}
    out = []
    for at, line in enumerate(lines):
        here = f"{4 * at:x}"
        if here in pool:
            continue
        m = re.search(r"=\[([0-9a-f]+)\]$", line)
        if m:
            index = int(m[1], 16) // 4
            value = lines[index][2:] if index < len(lines) else "?"
            if line.startswith("vldr") and re.fullmatch("[0-9A-F]+", value):
                value = as_float(value) if value != "0" else "0f"
            line = line[:m.start()] + "=" + value
        out.append((f"L{here}: " if here in jumps else "") + line)
    return " ; ".join(out)


def choose(table, done, module=None, low=0, high=None, open_only=False):
    """the functions of the table that the options ask for, by address."""
    out = [w for w, r in table.items() if (module is None or r["module"] == module) and r["mode"] == "arm"
           and r["size"] >= low and (high is None or r["size"] <= high) and not (open_only and w in done)
           and r["library"] != "import"]
    return sorted(out, key=common.split)


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("functions", nargs="*", help="Module:0xADDRESS, or only the address with --module")
    p.add_argument("--module", help="a module (DllField), or code.bin for the executable")
    p.add_argument("--open", action="store_true", help="leave out what is solved or in skipped.md")
    p.add_argument("--min", type=lambda x: int(x, 0), default=0, help="smallest size in bytes")
    p.add_argument("--max", type=lambda x: int(x, 0), help="largest size in bytes")
    p.add_argument("--grep", help="only functions whose text matches this regular expression")
    p.add_argument("--text", action="store_true", help="with --grep: print the code too")
    p.add_argument("--limit", type=int, default=200)
    a = p.parse_args(argv)
    if not a.functions and not a.module:
        p.error("name functions, or a --module")
    table = common.table()
    chosen = [common.where(f, a.module) for f in a.functions] or \
        choose(table, common.closed() if a.open else set(), a.module, a.min, a.max, a.open)
    shown = 0
    for place in chosen:
        if shown >= a.limit:
            print(f"(stopped at {a.limit}; --limit shows more)")
            break
        game = common.Game(place)
        if game.thumb:
            print(f"== {place}: Thumb code, use tools/match.py show")
            continue
        text = listing(game.lines(targets=True))
        if a.grep and not re.search(a.grep, text):
            continue
        shown += 1
        row = table.get(place, {})
        print(f"== {place} {game.size} B {row.get('class', '')}".rstrip() + ("" if a.grep and not a.text else "\n" + text))
    if a.grep:
        print(f"{shown} of {len(chosen)}")


if __name__ == "__main__":
    main()
