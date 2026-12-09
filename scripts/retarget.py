"""Write the copies of a matched function that differ from it only in the data they point to.

  python -I scripts/retarget.py <source> [--limit N] [--apply]

<source> holds one unnamed function (f_<Module>_<offset> or sub_<address>) that refers to one
data symbol named by its address (data_<Module>_<offset> in a module, data_<address> in
code.bin) through its literal pool. scripts/dupes.py groups its copies; scripts/
dupes_copies.py lists them in build/dupes_copies.json. For each copy that does not MATCH with
that source as it is, the copy's own pool word tells the address it points to, and the source
is written again with the copy's names: its function f_<Module>_<offset> / sub_<address>,
its data symbol named by that address (never a guessed name). A copy whose pool word is not
an address of data of its own program (an import, or code) is left out.

Nothing is kept in src/ without --apply; with it the sources that MATCH (honest.py included)
are kept and the others removed. --limit checks only the first N.
"""
import argparse
import json
import re
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import config  # noqa: E402
import match  # noqa: E402

MARK = re.compile(r"^//!\s+(\S+)\s+(\S+).*$", re.M)
DATA = re.compile(r"\bdata_(?:\w+_)?[0-9A-F]{8}\b")


def own_name(module, addr):
    return f"sub_{addr:08X}" if module == "code.bin" else f"f_{module}_{addr:08X}"


def data_name(module, addr):
    return f"data_{addr:08X}" if module == "code.bin" else f"data_{module}_{addr:08X}"


def pool_target(image, module, addr, size):
    """the data address the copy's one pool word points to, or None."""
    words = [image.word(a) for a in range(addr, addr + size, 4)]
    loads = [i for i, w in enumerate(words) if (w & 0x0F7F0000) == 0x051F0000]
    if len(loads) != 1:
        return None
    w, i = words[loads[0]], loads[0]
    off = w & 0xFFF
    at = addr + 4 * i + 8 + (off if (w >> 23) & 1 else -off)
    if module == "code.bin":
        value = image.word(at)
        return None if image.in_text(value) or not image.text <= value < image.rw + image.rw_size + image.bss_size else value
    reloc = image.reloc(at)
    if not reloc or reloc[0] != "here" or image.segment_kind(reloc[1]) == 0:
        return None
    return reloc[1]


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("source")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()
    source = Path(args.source).as_posix()
    text = (ROOT / source).read_text(encoding="utf-8")
    marks = MARK.findall(text)
    names = set(DATA.findall(text))
    if len(marks) != 1 or len(names) != 1:
        sys.exit(f"{source}: needs one //! line and one data symbol (has {len(marks)}, {len(names)})")
    (where0, sym0), old_data = marks[0], names.pop()
    rows = [r for r in json.load(open(ROOT / "build" / "dupes_copies.json"))
            if Path(r["source"]).as_posix() == source and r["status"] != "match"]
    images, jobs, left = {}, [], Counter()
    for r in rows:
        module, _, off = r["where"].rpartition(":")
        addr = int(off, 16)
        image = images.get(module) or images.setdefault(module, config.Image(module))
        target = pool_target(image, module, addr, r["n"])
        if target is None:
            left["no data address"] += 1
            continue
        name = own_name(module, addr)
        path = config.program_dir(module) / "unsorted" / f"{name}.cpp"
        if path.exists():
            left["file exists"] += 1
            continue
        new = DATA.sub(data_name(module, target), text).replace(sym0, name)
        new = MARK.sub(f"//! {r['where']} {name}", new)
        jobs.append((path, [(r["where"], name)], new))
    print(f"{len(rows)} copies; left out {dict(left)}")
    if args.limit:
        jobs = jobs[:args.limit]
    for path, _, new in jobs:          # written here: check_parallel writes only uncached texts
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(new, encoding="utf-8", newline="\n")
    status = Counter()
    for (path, items, _), (res, hacks) in zip(jobs, match.check_parallel([j[:2] for j in jobs])):
        ok = res[0][0] == "match" and not hacks
        status["match" if ok else "hack" if hacks else res[0][0]] += 1
        if not ok:
            print(f"{items[0][0]}: {res[0][0]} {hacks or ''}")
        if not (ok and args.apply):
            path.unlink(missing_ok=True)
    print(f"checked {len(jobs)}: {dict(status)}" + ("" if args.apply else " (not kept: --apply)"))


if __name__ == "__main__":
    main()
