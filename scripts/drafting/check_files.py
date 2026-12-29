"""Check every function of finished sources, in each version of the game you have.

  python -I scripts/drafting/check_files.py build/drafting/drafts/*.cpp
  python -I scripts/drafting/check_files.py src/DllField/unsorted/FieldRowKinds.cpp --jobs 2

The same judge as tools/match.py check, for all `//!` lines of the files at once (with their set=).
The last line is ALL MATCH only when each one matches in each version whose files are in orig/; anything
else is printed with its reason and the exit code is 1. This is the check before you submit or record.
"""
import argparse
import glob
import json
import os
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import common  # noqa: E402
import config  # noqa: E402
import match   # noqa: E402


def versions():
    """the versions of the project whose files are here, the main one first."""
    here = [v for v in config.GAME_VERSIONS if (config.ROOT / "orig" / v / "exefs" / "code.bin").exists()]
    return sorted(here, key=lambda v: v != config.MAIN)


def check(files, jobs=4):
    """[(file, where, status, note)] in the version MATCH_VERSION names."""
    sets, by_flags, out = common.flag_sets(), defaultdict(list), []
    for path in files:
        items = defaultdict(list)
        for m in common.blocks(common.read_source(path)):
            items[m[2]].append((m[0], m[1]))
        if not items:
            out.append((path, "-", "error", "no //! line"))
        for flags, wanted in items.items():
            if flags not in sets:
                out.append((path, "-", "error", f"no flag set named {flags}"))
            else:
                by_flags[flags].append((path, wanted))
    for flags, work in by_flags.items():
        for (path, wanted), (results, tricks) in zip(work, match.check_parallel(work, *sets[flags], workers=jobs)):
            for (place, _), r in zip(wanted, results):
                note = ", ".join(tricks) if r[0] in ("hack", "error") else f"{r[1]} words differ, {r[2]} not verified"
                out.append((path, place, r[0], "" if r[0] == "match" else note))
    return out


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("files", nargs="+")
    p.add_argument("--jobs", type=int, default=4, help="compilers at once (4)")
    p.add_argument("--one", action="store_true", help=argparse.SUPPRESS)
    a = p.parse_args(argv)
    files = sorted({f for x in a.files for f in (glob.glob(x) if "*" in x else [x])})
    if a.one:
        print(json.dumps(check(files, a.jobs)))
        return 0
    missing = [f for f in files if not Path(f).is_file()]
    if missing or not files:
        sys.exit("no such file: " + " ".join(missing or a.files))
    bad = total = 0
    listing = common.folder("check") / "files.json"
    for version in versions():
        # the files go through a list: thousands of names do not fit on a command line
        listing.write_text(json.dumps(files), encoding="utf-8")
        r = subprocess.run([sys.executable, "-I", __file__, "--one", "--jobs", str(a.jobs), "@" + str(listing)],
                           env={**os.environ, "MATCH_VERSION": version}, capture_output=True, text=True, encoding="utf-8")
        try:
            rows = json.loads(r.stdout.strip().splitlines()[-1])
        except (IndexError, ValueError):
            sys.exit(f"{version}: the check did not run\n{r.stdout[-1000:]}{r.stderr[-2000:]}")
        wrong = [x for x in rows if x[2] != "match"]
        bad, total = bad + len(wrong), total + len(rows)
        print(f"{version}: {len(rows) - len(wrong)} of {len(rows)} functions match, {len(files)} files")
        for path, place, status, note in wrong:
            print(f"  {status.upper():7} {place} {path}: {note}")
    print("ALL MATCH" if total and not bad else f"NOT DONE: {bad} left")
    return 1 if bad or not total else 0


if __name__ == "__main__":
    if len(sys.argv) > 1 and sys.argv[-1].startswith("@"):
        sys.argv[-1:] = json.loads(Path(sys.argv[-1][1:]).read_text(encoding="utf-8"))
    sys.exit(main())
