"""Report function-table regressions before an eonRS lift (Alpha Sapphire v1.4)."""

import argparse
from bisect import bisect_right
from collections import Counter, defaultdict
import csv
import io
from itertools import chain
from pathlib import Path
import struct
import subprocess
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import inventory


MODULE = "code.bin"


def body_coverage(rows):
    starts, ends = [], []
    for start in sorted(rows):
        end = start + int(rows[start]["body"])
        if end <= start:
            continue
        if ends and start <= ends[-1]:
            ends[-1] = max(end, ends[-1])
        else:
            starts.append(start)
            ends.append(end)
    return starts, ends


def covered_by(coverage, address):
    starts, ends = coverage
    index = bisect_right(starts, address) - 1
    return index >= 0 and address < ends[index]


def coverage_delta(old, new):
    """List intervals by coverage change, including overlaps within either table."""
    events = defaultdict(lambda: [0, 0])
    for side, rows in enumerate((old, new)):
        for start, row in rows.items():
            size = int(row["body"])
            events[start][side] += 1
            events[start + size][side] -= 1
    active = [0, 0]
    previous = 0
    lost, gained = [], []
    for address, (left, right) in sorted(events.items()):
        if active[0] and not active[1]:
            lost.append((previous, address))
        if active[1] and not active[0]:
            gained.append((previous, address))
        active[0] += left
        active[1] += right
        previous = address
    return lost, gained


def arm_branches(rows, image):
    """Yield ARM B/BL words in declared bodies. Pools can resemble instructions."""
    for start, row in rows.items():
        if row["mode"] != "arm" or start % 4 or not image.text <= start < image.text + image.text_size:
            continue
        size = min(int(row["body"]), image.text + image.text_size - start)
        if size < 4:
            continue
        data = image.bytes(start, size // 4 * 4)
        for index, (word,) in enumerate(struct.iter_unpack("<I", data)):
            if word >> 28 != 15 and word & 0x0E000000 == 0x0A000000:
                offset = (word & 0xFFFFFF) - (1 << 24 if word & 0x800000 else 0)
                caller = start + 4 * index
                yield caller, caller + 8 + 4 * offset, bool(word & 0x01000000)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("baseline", help="Git revision containing the known-good table")
    parser.add_argument("--candidate", type=Path, help="Compare a scratch table instead of the current checkout")
    parser.add_argument("--gaps", action="store_true", help="List lost declared body intervals")
    args = parser.parse_args()
    baseline = subprocess.check_output(
        ["git", "show", f"{args.baseline}:config/as-v1.4/functions.csv"], cwd=inventory.ROOT
    ).decode("utf-8")
    old = defaultdict(dict)
    for row in csv.DictReader(io.StringIO(baseline)):
        old[row["module"]][int(row["start"], 16)] = row
    new = inventory.table(args.candidate or inventory.ROOT / "config/as-v1.4/functions.csv")
    totals = Counter()
    for module in sorted(old.keys() | new.keys()):
        before, after = old[module], new[module]
        for field in ("body", "end", "mode"):
            totals[field + " changes"] += sum(before[a][field] != after[a][field] for a in before.keys() & after.keys())
        totals["removed starts"] += len(before.keys() - after.keys())
        totals["added starts"] += len(after.keys() - before.keys())
        lost, gained = coverage_delta(before, after)
        lost_bytes = sum(end - start for start, end in lost)
        gained_bytes = sum(end - start for start, end in gained)
        totals["lost body bytes"] += lost_bytes
        totals["gained body bytes"] += gained_bytes
        if module == MODULE:
            print(f"{module}: {lost_bytes:,} lost body bytes, {gained_bytes:,} gained")
        if args.gaps:
            for start, end in lost:
                print(f"{module} [{start:08X}, {end:08X}): lost body coverage")
    print(", ".join(f"{value:,} {key}" for key, value in totals.items()))

    image = inventory.config.Image(MODULE, "as-v1.4")
    old_coverage, new_coverage = body_coverage(old[MODULE]), body_coverage(new[MODULE])
    missing = defaultdict(set)
    for caller, target, linked in chain(arm_branches(old[MODULE], image), arm_branches(new[MODULE], image)):
        if covered_by(old_coverage, target) and not covered_by(new_coverage, target):
            # Ordinary local branches are plentiful. Include a B as a tail-call lead
            # only when its destination starts with a stack-saving instruction.
            if not linked:
                ins = next(inventory._cs(False).disasm(image.bytes(target, 4), target), None)
                if ins is None or not (ins.mnemonic == "push" or
                                       (ins.mnemonic == "str" and ins.op_str.startswith("lr, [sp"))):
                    continue
            missing[target].add((caller, "BL" if linked else "B"))
    for target, callers in sorted(missing.items()):
        caller, kind = min(callers)
        print(f"{target:08X}: {len(callers)} ARM branch word(s), first {kind} at {caller:08X}")
    print(f"{len(missing)} formerly covered destinations need review")
    return int(bool(missing))


if __name__ == "__main__":
    sys.exit(main())
