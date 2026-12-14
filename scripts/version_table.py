"""another version's own function table: config/<version>/functions.csv, at its addresses.

  python -I scripts/version_table.py or-v1.4

Built from the main version's table (config/<main>/functions.csv) and the map of it onto the
other version (config/<version>/map.csv, tools/versions.py), checked against the other
version's files (orig/<version>/). A `same` or `moved` function is equal in both versions
but for addresses, so its start is the map's and its size the main version's; a `moved` one
that overlaps or leaves a gap beside a `same` neighbour is a look-alike tools/versions.py
found nearby, and is taken as `differs` where it was. A run of `differs` functions lies
between the verified functions around it: one alone gets that whole span (a changed size
kept); several keep their own sizes when the span did not change; otherwise only the first
start is pinned and the others are the map's (tools/versions.py's guess), counted as guessed.

The columns of the main version's table, at this version's addresses (body: the main
version's, for `same` and `moved` only), and two more: main, the function's start in the
main version (what the //! lines, sub_ names and ledgers use), and status (the map's, but
`differs` where a `moved` is overruled). Each module must end within its code in this
version's own files, and every function must end where the next starts.
Addresses and names only, as the main version's table.
"""
import csv
import struct
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import config  # noqa: E402

VERIFIED = ("same", "moved")


def code_end(module, version):
    """the end of a program's code in a version's files, in functions.csv's addresses."""
    if module == "code.bin":
        image = config.Image("code.bin", version)
        return image.text + image.text_size
    head = (ROOT / "orig" / version / "romfs" / f"{module}.cro").read_bytes()[:0xC0]
    start, size = struct.unpack_from("<II", head, 0xB0)
    return start + size


def main():
    if len(sys.argv) != 2 or sys.argv[1].startswith("-") or sys.argv[1] == config.MAIN:
        print(__doc__.strip())
        raise SystemExit(0 if "--help" in sys.argv else "name another version, as its folder in orig/")
    version = sys.argv[1]
    if version not in config.GAME_VERSIONS:
        raise SystemExit(f"{version}: not a version of project.toml")
    with open(config.CONFIG / "functions.csv", encoding="utf-8", newline="") as f:
        reader = csv.DictReader(f)
        fields = reader.fieldnames
        main_rows = {(r["module"], int(r["start"], 16)): r for r in reader}
    with open(ROOT / "config" / version / "map.csv", encoding="utf-8", newline="") as f:
        mapped = {(r["module"], int(r["start"], 16)): (int(r["other"], 16), r["status"]) for r in csv.DictReader(f)}

    modules = {}
    for (module, start), row in main_rows.items():
        if row["kind"] != "stub":
            modules.setdefault(module, []).append(start)
    out, count, problems = [], Counter(), []
    for module in ["code.bin"] + sorted(m for m in modules if m != "code.bin"):
        starts = sorted(modules.get(module, []))
        if not starts:
            continue
        size = [int(main_rows[(module, s)]["end"], 16) - s for s in starts]
        info = []
        for start in starts:
            if (module, start) not in mapped:
                raise SystemExit(f"{module}:{start:08X} is not in config/{version}/map.csv: run tools/versions.py {version}")
            info.append(list(mapped[(module, start)]))
        status = [st for _, st in info]
        # a `moved` function that overlaps or leaves a gap beside a `same` one is a near look-alike
        # tools/versions.py found nearby, not the function: it differs, where it was
        for i, (other, st) in enumerate(info):
            if st != "moved":
                continue
            before = i > 0 and status[i - 1] == "same" and info[i - 1][0] + size[i - 1] != other
            after = i + 1 < len(starts) and status[i + 1] == "same" and other + size[i] != info[i + 1][0]
            if before or after:
                status[i] = "differs"
                count["moved, overruled (differs)"] += 1
        # where each function ends in this version: a verified one by its size; the last
        # unverified ones of a module, by the delta of the last verified one before them
        here = [None] * len(starts)
        how = [""] * len(starts)
        for i in range(len(starts)):
            if status[i] in VERIFIED:
                here[i], how[i] = info[i][0], "verified"
        i = 0
        while i < len(starts):
            if here[i] is not None:
                i += 1
                continue
            j = i
            while j < len(starts) and here[j] is None:
                j += 1
            # a run i..j-1 of unverified functions, between verified ones (or the module's ends)
            lo = here[i - 1] + size[i - 1] if i > 0 else starts[0]
            delta_lo = lo - starts[i]
            run_main = (starts[j] if j < len(starts) else starts[-1] + size[-1]) - starts[i]
            hi = here[j] if j < len(starts) else lo + run_main
            if hi - lo == run_main:
                for k in range(i, j):
                    here[k], how[k] = starts[k] + delta_lo, ("pinned" if j - i == 1 else "pinned, span unchanged")
            else:
                for k in range(i, j):
                    guess = info[k][0]
                    pinned = k == i
                    here[k] = lo if pinned else min(max(guess, lo), hi)
                    how[k] = "pinned" if pinned and j - i == 1 else "pinned start" if pinned else "guessed"
            if j - i == 1 and hi - lo != run_main:
                how[i] = "pinned, size changed"
            i = j
        last_end = here[-1] + size[-1] if status[-1] in VERIFIED or how[-1] != "guessed" else None
        for i, start in enumerate(starts):
            row = dict(main_rows[(module, start)])
            end = here[i + 1] if i + 1 < len(starts) else (last_end if last_end is not None else here[i] + size[i])
            # import stubs (left out above) between this function and the next: a verified one
            # ends at its own size, not at the next function's start
            if i + 1 < len(starts) and start + size[i] != starts[i + 1] and status[i] in VERIFIED:
                end = here[i] + size[i]
            if status[i] in VERIFIED and end - here[i] != size[i]:
                problems.append(f"{module}:{start:08X} ({status[i]}) is {size[i]:#x} bytes but {end - here[i]:#x} in {version}")
            if end <= here[i]:
                problems.append(f"{module}:{start:08X}: empty or negative in {version} ({here[i]:08X}..{end:08X})")
            row["start"], row["end"] = f"{here[i]:08X}", f"{end:08X}"
            if status[i] not in VERIFIED:
                row["body"] = ""
            row["main"], row["status"] = f"{start:08X}", status[i]
            out.append(row)
            count[status[i]] += 1
            if status[i] == "differs":
                count[f"differs, {how[i]}"] += 1
        if module != "code.bin" and int(out[-1]["end"], 16) > code_end(module, version):
            problems.append(f"{module}: ends at {out[-1]['end']}, past its code ({code_end(module, version):08X})")
        elif module == "code.bin" and int(out[-1]["end"], 16) > code_end(module, version):
            problems.append(f"code.bin: ends at {out[-1]['end']}, past its text ({code_end(module, version):08X})")

    path = ROOT / "config" / version / "functions.csv"
    with open(path, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(fields) + ["main", "status"], lineterminator="\n")
        w.writeheader()
        w.writerows(out)
    for key in sorted(count):
        print(f"{key:32} {count[key]:6}")
    for p in problems[:20]:
        print(f"problem: {p}")
    print(f"wrote {path.relative_to(ROOT).as_posix()}: {len(out)} functions, {len(problems)} problems")
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main())
