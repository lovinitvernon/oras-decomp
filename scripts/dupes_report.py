"""Summarize scripts/dupes.py's groups: repeats across modules, what a matched member's source
could cover, and the most repeated shapes.

  python -I scripts/dupes_report.py [build/dupes.json]

Kinds 'veneer' and 'fragment' are left out of the counts marked so: neither gets a source.
A group shares masked bytes, not necessarily callees or constants: a copy counts as matched
only once tools/match.py says MATCH for it.
"""
import json
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
g = json.load(open(sys.argv[1] if len(sys.argv) > 1 else ROOT / "build" / "dupes.json"))
allf = sum(len(v) for v in g.values())
kinds = Counter(f["kind"] for v in g.values() for f in v)
print("functions", allf, "groups(shapes)", len(g), "kinds", dict(kinds))

def stats(pred, label):
    gs = [v for v in g.values() if pred(v)]
    fn = sum(len(v) for v in gs)
    by = sum(f["n"] for v in gs for f in v)
    red = sum(f["n"] for v in gs for f in v[1:])
    print(f"{label}: groups {len(gs)}, functions {fn}, bytes {by} (redundant beyond one copy {red})")
    return gs

GOOD = {"func", "ctor", "thunk", "import-call", "thumb"}
multi = lambda v: len(v) > 1
xmod = lambda v: len({f["m"] for f in v}) > 1
real = lambda v: v[0]["kind"] in GOOD
stats(multi, "any repeat (>=2 members)")
stats(xmod, "across modules (>=2 modules), all kinds")
stats(lambda v: xmod(v) and real(v), "across modules, excl veneer/fragment")
stats(lambda v: xmod(v) and real(v) and v[0]["n"] >= 16, "  ... and >=16 bytes")
stats(lambda v: xmod(v) and real(v) and v[0]["n"] >= 64, "  ... and >=64 bytes")

# reuse
for label, pred in (("all groups", multi), ("cross-module groups", xmod)):
    gs = [v for v in g.values() if pred(v) and any(f["src"] for f in v)]
    un = [f for v in gs for f in v if not f["src"]]
    unx = [f for v in gs for f in v if not f["src"] and f["m"] not in {x["m"] for x in v if x["src"]}]
    ok = [f for f in un if f["kind"] in GOOD]
    print(f"reuse ({label}): {len(gs)} groups have a matched member; unmatched copies {len(un)} "
          f"({sum(f['n'] for f in un)} B); of them non-fragment {len(ok)} ({sum(f['n'] for f in ok)} B); "
          f"in a module with no matched copy {len(unx)}")
    print("   unmatched by kind", dict(Counter(f["kind"] for f in un)))
    print("   unmatched by module", Counter(f["m"] for f in un).most_common(8))
    print("   top groups by unmatched copies",
          sorted(((sum(not f["src"] for f in v), v[0]["n"], next(f["src"] for f in v if f["src"])) for v in gs), reverse=True)[:8])

def where(f):
    return f"{f['m']}:0x{f['a']:08X}" if f["m"] != "code.bin" else f"0x{f['a']:08X}"

print("\nTOP 20 by count (real kinds)")
top = sorted((v for v in g.values() if real(v) and multi(v)), key=lambda v: -len(v))[:20]
for v in top:
    ms = {f["m"] for f in v}
    m = sum(1 for f in v if f["src"])
    ex = next((f for f in v if f["src"]), v[0])
    print(len(v), len(ms), "mods", v[0]["n"], "B", v[0]["kind"], "matched", m, where(ex), ex["src"] or "")
print("\nTOP 20 by count incl veneer/fragment")
for v in sorted(g.values(), key=lambda v: -len(v))[:20]:
    print(len(v), len({f['m'] for f in v}), v[0]["n"], v[0]["kind"], where(v[0]))
print("\nTOP 15 by redundant bytes (real)")
for v in sorted((v for v in g.values() if real(v) and multi(v)), key=lambda v: -v[0]["n"] * (len(v) - 1))[:15]:
    print(len(v), len({f['m'] for f in v}), v[0]["n"], v[0]["kind"], where(v[0]), sum(1 for f in v if f["src"]))
