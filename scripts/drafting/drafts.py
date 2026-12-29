"""Check a file of drafts: many functions, each in many wordings, under every flag set of the project.

  python -I scripts/drafting/drafts.py build/drafting/doors.cpp
  python -I scripts/drafting/drafts.py build/drafting/doors.cpp --only b387c --words 40
  python -I scripts/drafting/drafts.py build/drafting/doors.cpp --list         every form's distance

A draft file is ordinary C++: the shared types and helpers, then the functions, each under its line

  //! DllField:0x000B387C            (a symbol may follow; without one the usual name is taken)

The same function may stand there several times, each time written another way. Inside a draft
{{a||b}}, {{x = 1;; y = 2}} and more say which wordings to try: see variants.py for all of them.

For each function the closest wording is printed: how many words differ, how many of them are still
there with registers left out ('structure': 0 means only the registers are wrong), and where. What
matches is written alone, cleaned, to build/drafting/drafts/<function>.cpp and checked once more by
tools/match.py. More wordings than --tries: it climbs from the best so far instead of trying all.
A second run only compiles what changed. Read every winner before it goes to src/: it has to be what
a programmer would have written.
"""
import argparse
import json
import sys
import tempfile
from collections import defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import clean_source  # noqa: E402
import common        # noqa: E402
import match         # noqa: E402
import variants      # noqa: E402

CHUNK = 40           # wordings compiled in one file
LOST = [common.FAILED, common.FAILED]
CUT = "\x00"         # between what stands before the function and its own text


def _measure(job):
    """[(structure, off)] of wordings of one function with one flag set, compiled together."""
    place, name, sources, flags = job
    with tempfile.TemporaryDirectory(dir=common.folder("work")) as tmp:
        try:
            found = variants.compile_all(common.Game(place), name, sources, flags, Path(tmp))
        except (SystemExit, Exception) as e:
            return [LOST] * len(sources), f"{type(e).__name__}: {e}"
    return [list(r.key()) if r else LOST for r in found], ""


class Checker:
    """measures wordings, several compilers at once, and remembers them for the next run."""

    def __init__(self, pool, path):
        self.pool, self.path, self.sets, self.trouble = pool, path, common.flag_sets(), set()
        self.kept = json.loads(path.read_text(encoding="utf-8")) if path.exists() else {}

    def __call__(self, place, name, sources):
        """{(number of the source, flag set): key} of [(before, own)]."""
        out, jobs = {}, []
        for flags, setting in self.sets.items():
            todo = []
            for i, (before, own) in enumerate(sources):
                key = match.cache_key(str(common.folder("work") / "draft.cpp"), [(place, name)], *setting, False,
                                      common.source(place, name, "", before, own))
                if key in self.kept:
                    out[i, flags] = tuple(self.kept[key])
                else:
                    todo.append((i, key))
            for k in range(0, len(todo), CHUNK):
                part = todo[k:k + CHUNK]
                jobs.append((flags, part, self.pool.submit(_measure, (place, name, [sources[i] for i, _ in part], setting))))
        for flags, part, job in jobs:
            keys, trouble = job.result()
            if trouble:
                self.trouble.add(trouble)
            for (i, key), value in zip(part, keys):
                out[i, flags] = tuple(value)
                if not trouble:
                    self.kept[key] = value
        return out

    def save(self):
        self.path.write_text(json.dumps(self.kept), encoding="utf-8")


def finish(place, name, flags, before, own):
    """(status, source) of a winner: cleaned if that still matches, judged by tools/match.py."""
    path = common.folder("drafts") / (common.symbol(place) + ".cpp")
    raw = common.source(place, name, flags, before, own)
    status = "error"
    for text in dict.fromkeys((clean_source.clean(raw)[0], raw)):
        path.write_text(text, encoding="utf-8", newline="\n")
        status = match.check_many(path, [(place, name)], *common.flag_sets()[flags])[0][0]
        if status == "match":
            break
    return status + (f" ({', '.join(match.last_hacks)})" if status == "hack" else ""), path


def explain(place, name, flags, before, own):
    """(result, compiler's text) of the closest wording, with what differs."""
    with tempfile.TemporaryDirectory(dir=common.folder("work")) as tmp:
        return variants.compile_one(common.Game(place), name, common.source(place, name, "", before, own),
                                    common.flag_sets()[flags], Path(tmp))


def describe(place, flags, number, forms):
    return place + (f" form {number}" if forms > 1 else "") + (f" set={flags}" if flags else "")


def solve(checker, place, name, forms, tries, starts):
    """[(key, flags, before, own, form)] of the wordings tried, the closest first."""
    out = []
    for number, (before, own) in enumerate(forms, 1):
        template = variants.Template(before + CUT + own)
        seen = {}

        def score(choices, template=template, number=number, seen=seen):
            sources = [tuple(template.fill(c).split(CUT)) for c in choices]
            found = checker(place, name, sources)
            keys = []
            for i, source in enumerate(sources):
                key, flags = min((found[i, f], f) for f in checker.sets)
                keys.append(key)
                seen[source] = (key, flags, *source, number)
            return keys

        if len(template) <= tries:
            score(template.choices())
        else:
            variants.climb(list(template.axes.values()), score, tries, starts)
        out += seen.values()
    return sorted(out, key=lambda x: (x[0][1] != 0, x[0], x[4]))


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("file", type=Path)
    p.add_argument("--only", nargs="+", help="only these functions (addresses)")
    p.add_argument("--module", help="the module of --only and of //! lines without one")
    p.add_argument("--words", type=int, default=12, help="lines of differences printed for each (12)")
    p.add_argument("--list", action="store_true", help="the distance of every wording, not only the closest")
    p.add_argument("--tries", type=int, default=200, help="most wordings of one form (200)")
    p.add_argument("--starts", type=int, default=2, help="places to climb from when there are more (2)")
    p.add_argument("--jobs", type=int, default=4, help="compilers at once (4)")
    a = p.parse_args(argv)
    forms = defaultdict(list)
    for place, name, _, before, own in common.blocks(a.file.read_text(encoding="utf-8")):
        place = common.where(place, a.module)
        short = variants.shorten(before + CUT + own, place, name)
        forms[place, name].append(tuple(short.split(CUT)))
    if a.only:
        only = {int(x.rpartition(":")[2], 16) for x in a.only}
        forms = {k: v for k, v in forms.items() if common.split(k[0])[1] in only}
    if not forms:
        sys.exit(f"{a.file}: no function to check (a line `//! Module:0xADDRESS` above each)")
    done, left = [], []
    with ProcessPoolExecutor(a.jobs) as pool:
        checker = Checker(pool, common.folder("work") / f"seen-{common.config.VERSION}.json")
        for (place, name), texts in forms.items():
            tried = solve(checker, place, name, texts, a.tries, a.starts)
            key, flags, before, own, number = tried[0]
            label = describe(place, flags, number, len(texts))
            if a.list:
                for k, f, _, _, n in tried:
                    print(f"   {place} form {n} {f or 'default':8} off {k[1]:g} structure {k[0]}")
            if key[1] == 0:
                # a wording with a trick can stand first: the next one that is as close may be honest
                for _, flags, before, own, number in [t for t in tried if t[0][1] == 0][:20]:
                    status, path = finish(place, name, flags, before, own)
                    if status == "match":
                        break
                label = describe(place, flags, number, len(texts))
                if status == "match":
                    done.append(place)
                    print(f"MATCH {label}  {path.relative_to(common.ROOT) if path.is_relative_to(common.ROOT) else path}", flush=True)
                    continue
                left.append((place, 0))
                print(f"-- {label}: every word is the same, but tools/match.py says {status}")
                continue
            result, log = explain(place, name, flags, before, own)
            left.append((place, key[1]))
            if result is None:
                print(f"-- {label}: does not compile\n" + "\n".join("   " + x for x in log.splitlines() if x.strip())[:900], flush=True)
                continue
            print(f"-- {label}: off {result.off:g}, structure {result.structure}, {len(tried)} wordings")
            print("\n".join(x[:300] for x in result.text.splitlines()[:a.words]), flush=True)
        checker.save()
    for trouble in sorted(checker.trouble):
        print("trouble:", trouble)
    print(f"{len(done)} of {len(forms)} match" + (": " + " ".join(done) if done else ""))
    if left:
        print("left, closest first: " + " ".join(f"{w}({off:g})" for w, off in sorted(left, key=lambda x: x[1])))


if __name__ == "__main__":
    main()
