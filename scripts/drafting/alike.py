"""Find where one solution helps with many functions: solved look-alikes, and open ones that are alike.

  python -I scripts/drafting/alike.py solved --module DllField --max 400     open functions close to a solved one
  python -I scripts/drafting/alike.py groups --module DllField --min 100     open functions alike among themselves
  python -I scripts/drafting/alike.py solved DllField:0x000B387C             the same for functions you name

`solved` prints, for each open function, how many instructions differ in kind (registers, numbers and
addresses do not count), and the solved one to read, with its source. The solved one may be in any module.
Run it again after each batch you record: every solution finds new neighbours.
`groups` puts open functions with the same instructions together, biggest gain first: solve one, then
write the others from it. 'one text' says how many of them are equal even in registers and numbers.

How it differs from the others: scripts/dupes.py finds only exact copies, tools/twins.py writes copies
of a solved source by itself, scripts/nearmiss.py groups your own tries. Try those first: they cost nothing.
"""
import argparse
import difflib
import math
import re
import sys
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import common  # noqa: E402

RUN = 4               # instructions in a row that two functions must share to be compared at all
TOO_COMMON = 1500     # a run that so many solved functions have says nothing


def kind(line):
    """an instruction without registers, numbers and addresses."""
    if line.startswith("W "):
        return "W"
    if re.match(r"b\w* ", line) and not line.startswith(("bic", "bx", "bfi", "bfc")):
        head, target = line.split()[:2]
        return head + (" L" if target == "L" else " X")
    line = re.sub(r"=pool$", "[pool]", line)
    return re.sub(r"-?\b(?:0x[0-9a-f]+|\d+)\b", "N", common.outline(line))


def runs(kinds):
    return {tuple(kinds[i:i + RUN]) for i in range(len(kinds) - RUN + 1)}


def closest(kinds, models, index, most=3):
    """[(instructions that differ, number of the model)], the closest first."""
    votes = Counter()
    for run in runs(kinds):
        found = index.get(run, ())
        if len(found) <= TOO_COMMON:
            for i in found:
                votes[i] += 1 / (1 + math.log(1 + len(found)))
    out = []
    for i, _ in votes.most_common(12):
        if abs(len(models[i]) - len(kinds)) <= max(8, len(kinds) // 8):
            out.append((common.count(common.edits(kinds, models[i])), i))
    return sorted(out)[:most]


def build_index(models):
    index = defaultdict(list)
    for i, kinds in enumerate(models):
        for run in runs(kinds):
            index[run].append(i)
    return index


def group(items):
    """[(where, size, lines)] -> groups of two and more with the same kinds, most open bytes first."""
    out = defaultdict(list)
    for place, size, lines in items:
        out[tuple(kind(x) for x in lines)].append((place, size, tuple(lines)))
    return sorted((g for g in out.values() if len(g) > 1), key=lambda g: (-sum(x[1] for x in g), g[0][0]))


def _read(places):
    out = []
    for place in places:
        try:
            out.append((place, common.Game(place).lines()))
        except (SystemExit, Exception):
            out.append((place, None))
    return out


def read(places, jobs):
    """{where: lines} of many functions; what cannot be read is left out."""
    parts = [places[i::jobs * 4] for i in range(jobs * 4)]
    with ProcessPoolExecutor(jobs) as pool:
        return {w: lines for part in pool.map(_read, [x for x in parts if x]) for w, lines in part if lines}


_models, _index = [], {}


def _start(models):
    global _models, _index
    _models, _index = models, build_index(models)


def _closest(job):
    return job[0], closest(job[1], _models, _index)


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("command", choices=("solved", "groups"))
    p.add_argument("functions", nargs="*", help="only these; default: every open one of --module")
    p.add_argument("--module", help="a module (DllField), or code.bin for the executable; default: all")
    p.add_argument("--min", type=lambda x: int(x, 0), default=32, help="smallest size in bytes (32)")
    p.add_argument("--max", type=lambda x: int(x, 0), default=600, help="largest size in bytes (600)")
    p.add_argument("--share", type=float, default=0.15, help="solved: at most this part may differ (0.15)")
    p.add_argument("--limit", type=int, default=60)
    p.add_argument("--jobs", type=int, default=4, help="processes at once (4)")
    a = p.parse_args(argv)
    table, done, closed = common.table(), common.solved(), common.closed()
    fits = [w for w, r in table.items() if r["mode"] == "arm" and r["kind"] != "thunk" and r["library"] != "import"
            and a.min <= r["size"] <= a.max]
    named = [common.where(f, a.module) for f in a.functions]
    wanted = named or [w for w in fits if w not in closed and a.module in (None, table[w]["module"])]
    if a.command == "groups":
        lines = read(wanted, a.jobs)
        found = group([(w, table[w]["size"], lines[w]) for w in wanted if w in lines])
        for g in found[:a.limit]:
            texts = Counter(x[2] for x in g).most_common(1)[0][1]
            print(f"{sum(x[1] for x in g):6} B  {len(g)} x {g[0][1]} B, one text {texts}: " + " ".join(x[0] for x in g))
        print(f"{len(found)} groups, {sum(len(g) for g in found)} functions, {sum(x[1] for g in found for x in g):,} B")
        return
    if named:             # a solved one of about the size of what was named
        sizes = [table[w]["size"] for w in named]
        fits = [w for w, r in table.items() if r["mode"] == "arm" and min(sizes) * .8 - 32 <= r["size"] <= max(sizes) * 1.2 + 32]
    models = [w for w in fits if w in done and w not in named]
    lines = read(sorted(set(wanted + models)), a.jobs)
    models = [w for w in models if w in lines]
    todo = [(w, [kind(x) for x in lines[w]]) for w in wanted if w in lines]
    out = []
    with ProcessPoolExecutor(a.jobs, initializer=_start, initargs=([[kind(x) for x in lines[w]] for w in models],)) as pool:
        for (w, kinds), (_, best) in zip(todo, pool.map(_closest, todo, chunksize=20)):
            if best and (named or best[0][0] <= max(1, len(kinds) * a.share)):
                out.append((best[0][0], table[w]["size"], w, models[best[0][1]]))
    out.sort(key=lambda x: (x[0] / x[1], -x[1]))
    for off, size, w, model in out[:a.limit]:
        print(f"{w} {size} B: {off} of {size // 4} differ from {model}  {done[model]}")
    print(f"{len(out)} of {len(todo)} open functions have a close solved one ({sum(x[1] for x in out):,} B)")


if __name__ == "__main__":
    main()
