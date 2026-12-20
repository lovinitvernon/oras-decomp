"""The research queue: every open function ranked, with the next step that should take it and
why, and claims so two agents never work on one function.

  python -I scripts/research_queue.py next [--count N] [--step STEP] [--family CLASS] [--max BYTES]
  python -I scripts/research_queue.py claim <where> --agent NAME [--hours H] [--note TEXT]
  python -I scripts/research_queue.py release <where> --agent NAME
  python -I scripts/research_queue.py claims
  python -I scripts/research_queue.py export [--count N] [--out FILE]   the queue as a game-free table

Nothing is kept twice: what is open comes from build/<version>/report.json and
config/<version>/functions.csv, what was tried from the attempts store, and claims are leases
in the same store (tools/attempts.py). The ranking is a sum of named reasons, each shown:

  near miss          its closest attempt differs by few words: permute it (tier 1)
  strategy           a template strategy of scripts/catalog.toml applies and was not tried (tier 1)
  sibling            its family has a matched function in its slot: a browser AI can take it (tier 2)
  size               smaller first
  tried              many attempts without progress lower it
  runtime            eonRS called it where the table had no start (scripts/inventory.py runtime):
                     the game runs it, and its boundaries were corrected for it

The next step is the cheapest tier that can still help: permute, strategy, packet (tier 2),
local (tier 3).
"""
import argparse
import csv
import io
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "local"), str(ROOT / "scripts")]
import config      # noqa: E402
import attempts    # noqa: E402

STEPS = ("permute", "strategy", "packet", "local")


def tried_strategies():
    """{func: {strategy ids}} the strategies.py checks recorded."""
    out = {}
    for func, strategy in attempts.db().execute(
            "SELECT DISTINCT func, strategy FROM attempt WHERE tool = 'strategies.py' AND version = ?",
            (config.VERSION,)):
        out.setdefault(func, set()).add((strategy or "").split(":")[0])
    return out


def yields():
    """{strategy id: (functions tried, functions matched)} from the attempts store: what each
    strategy has been worth so far, so the queue offers the ones that work first."""
    out = {}
    for strategy, tried, matched in attempts.db().execute(
            "SELECT strategy, COUNT(DISTINCT func), COUNT(DISTINCT CASE WHEN status = 'match' THEN func END) "
            "FROM attempt WHERE version = ? AND strategy IS NOT NULL GROUP BY strategy", (config.VERSION,)):
        sid = strategy.split(":")[0]
        t, m = out.get(sid, (0, 0))
        out[sid] = (t + tried, m + matched)
    return out


def worth(sid, ylds):
    """a strategy's expected yield: its match rate, with a prior of 1 in 10 for a new one, so
    that it is tried before an AI and a strategy that never works sinks as its record grows."""
    tried, matched = ylds.get(sid, (0, 0))
    return (matched + 1) / (tried + 10)


def history():
    """{func: (attempts, fewest differing words or None)} of the functions never matched."""
    return {f: (n, fewest) for f, n, fewest, _ in attempts.open_functions(limit=1 << 30)}


def runtime_targets():
    """{attempts key} of the call targets eonRS found (build/<version>/runtime.txt)."""
    import inventory
    return {attempts.key(f"{m}:0x{a:08X}") for m, a in inventory.listed(config.BUILD / "runtime.txt")}


def rank(rows, matched_rows, every, hist, tried, applies, near=2, ylds=None, played=frozenset()):
    """[(score, row, step, reasons)] best first. applies(row, siblings) -> [strategy ids].
    ylds: yields(), to weigh each untried strategy by what it has matched so far."""
    ylds = ylds or {}
    import packets
    out = []
    for r in rows:
        func = attempts.key(f"{r['module']}:0x{r['start']}")
        size = int(r["end"], 16) - int(r["start"], 16)
        sibs = packets.slot_siblings(r, matched_rows)
        n, fewest = hist.get(func, (0, None))
        score, reasons, step = 0, [], None
        if fewest is not None and 0 < fewest <= near:
            score += 100 - 20 * fewest
            reasons.append(f"near miss ({fewest} words)")
            step = "permute"
        untried = sorted((s for s in applies(r, sibs) if s not in tried.get(func, set())),
                         key=lambda s: -worth(s, ylds))
        if untried:
            best = worth(untried[0], ylds)
            # scripts before any AI; a strategy that has matched more than the prior ranks higher
            score += 60 + int(40 * max(0.0, best - 0.1) / 0.9)
            reasons.append("strategy " + ", ".join(f"{s} ({worth(s, ylds):.0%})" for s in untried))
            step = step or "strategy"
        if sibs:
            score += 40
            reasons.append(f"sibling ({len(sibs)} matched in its slot)")
            step = step or "packet"
        if func in played:
            score += 20
            reasons.append("runtime (eonRS called it)")
        score -= size // 16
        reasons.append(f"size {size}")
        if n >= 5:
            score -= min(30, n)
            reasons.append(f"tried {n} times")
        out.append((score, r, step or "local", reasons))
    out.sort(key=lambda x: (-x[0], x[1]["module"], x[1]["start"]))
    return out


def build(family=None, most_bytes=128):
    """the ranked open functions, claimed ones left out."""
    import packets
    import strategies
    matched, matched_rows, every = packets.matched_slots()
    bases, _ = packets.class_graph()
    chosen = packets.family(family) if family else None
    rows = [r for r in every
            if r["kind"] not in ("stub", "lib") and r["mode"] == "arm"
            and r["library"].rstrip("?") in packets.TARGET
            and (r["module"], int(r["start"], 16)) not in matched
            and int(r["end"], 16) - int(r["start"], 16) <= most_bytes
            and (chosen is None or r["class"] in chosen)]
    held = attempts.claims()
    rows = [r for r in rows if attempts.key(f"{r['module']}:0x{r['start']}") not in held]
    templates = [s for s in strategies.catalog() if s.get("selector") in strategies.TEMPLATES]

    def applies(r, sibs):
        return [s["id"] for s in templates
                if strategies.TEMPLATES[s["selector"]](r, sibs, bases, packets.structor_slot, every)]
    return rank(rows, matched_rows, every, history(), tried_strategies(), applies, ylds=yields(),
                played=runtime_targets())


def where(r):
    return f"0x{r['start']}" if r["module"] == "code.bin" else f"{r['module']}:0x{r['start']}"


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["next", "claim", "release", "claims", "export"])
    ap.add_argument("where", nargs="?")
    ap.add_argument("--count", type=int, default=20)
    ap.add_argument("--step", choices=STEPS)
    ap.add_argument("--family")
    ap.add_argument("--max", type=int, default=128)
    ap.add_argument("--agent")
    ap.add_argument("--hours", type=float, default=24.0)
    ap.add_argument("--note")
    ap.add_argument("--out")
    ap.add_argument("--list-out", help="next: also write the chosen functions, one a line")
    a = ap.parse_args()
    if a.command in ("claim", "release"):
        if not (a.where and a.agent):
            ap.error(f"{a.command} needs <where> and --agent")
        if a.command == "claim":
            holder = attempts.claim(a.where, a.agent, a.hours, a.note)
            sys.exit(f"{a.where} is claimed by {holder}") if holder else print(f"{a.where}: claimed by {a.agent} for {a.hours:g} h")
        else:
            print(f"{a.where}: released" if attempts.release(a.where, a.agent) else f"{a.where}: {a.agent} held no claim")
        return
    if a.command == "claims":
        import time
        for func, (agent, until, note) in sorted(attempts.claims().items()):
            print(f"{func}  {agent}  until {time.strftime('%Y-%m-%d %H:%M', time.localtime(until))}  {note or ''}")
        return
    ranked = build(a.family, a.max)
    if a.step:
        ranked = [x for x in ranked if x[2] == a.step]
    ranked = ranked[:a.count]
    if a.list_out:
        Path(a.list_out).parent.mkdir(parents=True, exist_ok=True)
        Path(a.list_out).write_text("".join(where(r) + "\n" for _, r, _, _ in ranked), encoding="utf-8", newline="\n")
    if a.command == "next":
        for score, r, step, reasons in ranked:
            print(f"{score:5} {where(r):22} {step:8} {r['class'] or '-'} slot {r['slot'] or '-'}: {'; '.join(reasons)}")
        return
    buf = io.StringIO()
    w = csv.writer(buf, lineterminator="\n")
    w.writerow(["where", "class", "slot", "size", "step", "score", "reasons"])
    for score, r, step, reasons in ranked:
        w.writerow([where(r), r["class"], r["slot"], int(r["end"], 16) - int(r["start"], 16), step, score, "; ".join(reasons)])
    out = Path(a.out) if a.out else config.BUILD / "queue.csv"
    out.write_text(buf.getvalue(), encoding="utf-8", newline="\n")
    print(f"{len(ranked)} tasks in {out}")


if __name__ == "__main__":
    main()
