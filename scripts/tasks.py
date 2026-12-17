"""Research tasks as a file in the repository (tasks/tasks.csv), so a remote or browser session
and a local one claim and close the same tasks. Game-free: targets are addresses, class names
and counts; the evidence stays local (packets, inventory, attempts store).

  python -I scripts/tasks.py export [--functions N]   refresh tasks/tasks.csv from the queue and the
                                                      inventory; keeps every row's state and claim
  python -I scripts/tasks.py sync                     the file's claims into the attempts store's
                                                      leases (refused when another agent holds one),
                                                      and tasks whose functions are all matched closed
  python -I scripts/tasks.py list [--state S] [--tier N]

A task is one of:

  family     a family (a base class and every class derived from it) with open functions a
             template, the permuter or a tier-2 packet can take: `packets.py --family <target>`
  function   one open function the queue ranks first for a packet (tier 2) or a strategy
  inventory  a group of function-table proposals with two independent sources (scripts/inventory.py;
             tier 3: reviewing a boundary needs the game's code)

Claiming from a remote session: set `state` to `claimed`, `agent` to a name and `until` to a
date (YYYY-MM-DD) in the row, on a branch; the local `sync` turns it into leases on the task's
functions, so the runner and the queue leave them alone. Close with `state` `done` and a
`result` (a PR, a commit, "MATCH 3 of 5", a finding). There is one claim store, the attempts
store's leases: this file carries claims to it and shows them, nothing else (an inventory task
has no function to lease: its claim is the row).
"""
import argparse
import csv
import io
import sys
import time
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "tools" / "local"), str(ROOT / "scripts")]
import config      # noqa: E402

FILE = ROOT / "tasks" / "tasks.csv"
FIELDS = ["id", "kind", "target", "tier", "step", "functions", "bytes", "how", "state", "agent", "until", "result"]
KEEP = ("state", "agent", "until", "result")


def read(path=FILE):
    if not Path(path).exists():
        return {}
    with open(path, encoding="utf-8", newline="") as f:
        return {r["id"]: r for r in csv.DictReader(f)}


def write(rows, path=FILE):
    Path(path).parent.mkdir(parents=True, exist_ok=True)
    buf = io.StringIO()
    w = csv.DictWriter(buf, fieldnames=FIELDS, lineterminator="\n")
    w.writeheader()
    for r in sorted(rows, key=lambda r: (r["kind"] != "family", r["kind"], int(r["tier"] or 9), r["id"])):
        w.writerow({k: r.get(k, "") for k in FIELDS})
    Path(path).write_text(buf.getvalue(), encoding="utf-8", newline="\n")


def root_of(cls, bases):
    seen = set()
    while bases.get(cls) and cls not in seen and not bases[cls][0].startswith("?"):
        seen.add(cls)
        cls = bases[cls][0]           # an unresolved import ("?static:...") is not a name
    return cls


STEP_TIER = {"strategy": 1, "permute": 1, "packet": 2, "local": 3}


def generate(ranked, bases, inventory_rows, functions=200):
    """task rows (no state) from the queue's ranked rows and the inventory table."""
    import research_queue
    fams = defaultdict(list)
    for score, r, step, reasons in ranked:
        if step != "local" and r["class"]:
            fams[root_of(r["class"], bases)].append((r, step))
    out = {}
    for root, items in fams.items():
        steps = defaultdict(int)
        for _, step in items:
            steps[step] += 1
        tier = min(STEP_TIER[s] for s in steps)
        out[f"family:{root}"] = {
            "id": f"family:{root}", "kind": "family", "target": root, "tier": str(tier),
            "step": " ".join(f"{s} {n}" for s, n in sorted(steps.items(), key=lambda x: STEP_TIER[x[0]])),
            "functions": " ".join(research_queue.where(r) for r, _ in items),
            "bytes": str(sum(int(r["end"], 16) - int(r["start"], 16) for r, _ in items)),
            "how": (f"python -I tools/local/packets.py --family {root} --tier 2"
                    if tier == 2 else f"python -I scripts/runner.py run --name {root.split('::')[-1].lower()}")}
    picked = [x for x in ranked if x[2] in ("packet", "strategy")][:functions]
    for score, r, step, reasons in picked:
        w = research_queue.where(r)
        out[f"function:{w}"] = {
            "id": f"function:{w}", "kind": "function", "target": w, "tier": str(STEP_TIER[step]), "step": step,
            "functions": w, "bytes": str(int(r["end"], 16) - int(r["start"], 16)),
            "how": "; ".join(reasons)[:200]}
    groups = defaultdict(list)
    for r in inventory_rows:
        if int(r["agree"]) >= 2 and r["against"] == "0" and not r["matched"]:
            groups[(r["module"], r["claim"])].append(r["address"])
    for (module, claim), addrs in sorted(groups.items()):
        what = "missing starts" if claim == "missing" else "false entries" if claim == "false" else claim
        out[f"inventory:{module}:{claim}"] = {
            "id": f"inventory:{module}:{claim}", "kind": "inventory", "target": f"{module} {what}",
            "tier": "3", "step": "review", "functions": " ".join(addrs), "bytes": "",
            "how": f"build/<version>/inventory/proposed_{'extra' if claim == 'missing' else 'excluded'}_starts.txt; "
                   "read each in the game, then tools/functable.py --update (maintainer)"}
    return out


def merge(old, new, matched):
    """new rows with old rows' state and claims; a task whose functions are all matched is done;
    an old task the queue no longer lists is done when matched, else kept as it was."""
    out = []
    for tid, r in new.items():
        r = dict(r)
        prev = old.get(tid)
        for k in KEEP:
            r[k] = prev[k] if prev else ""
        r["state"] = r["state"] or "open"
        out.append(r)
    for tid, prev in old.items():
        if tid not in new:
            prev = dict(prev)
            funcs = prev["functions"].split()
            if prev["kind"] != "inventory" and funcs and all(f in matched for f in funcs) and prev["state"] != "done":
                prev["state"], prev["result"] = "done", prev["result"] or "all matched"
            elif prev["state"] in ("open", "claimed") and prev["kind"] != "inventory":
                prev["state"], prev["result"] = "dropped", prev["result"] or "left the queue: no step below tier 3 takes it now"
            out.append(prev)
    for r in out:
        funcs = r["functions"].split()
        if r["kind"] != "inventory" and funcs and all(f in matched for f in funcs) and r["state"] != "done":
            r["state"], r["result"] = "done", r["result"] or "all matched"
    return out


def matched_wheres():
    import attempts
    out = set()
    path = config.CONFIG / "matched.csv"
    if path.exists():
        with open(path, encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                out.add(r["where"])
                out.add(attempts.key(r["where"]))
    return out


def _norm(matched):
    """a matching set that answers both spellings (0x... and Module:0x...)."""
    import attempts

    class S(set):
        def __contains__(self, w):
            try:
                return set.__contains__(self, w) or set.__contains__(self, attempts.key(w))
            except ValueError:
                return set.__contains__(self, w)
    return S(matched)


def sync(rows, now=None):
    """claims in the file -> leases; (rows, messages)."""
    import attempts
    now = now or time.time()
    msgs = []
    for r in rows:
        if r["state"] != "claimed" or not r["agent"] or r["kind"] == "inventory":
            continue
        try:
            until = time.mktime(time.strptime(r["until"], "%Y-%m-%d")) + 86400
        except ValueError:
            msgs.append(f"{r['id']}: `until` is not YYYY-MM-DD; not leased")
            continue
        hours = (until - now) / 3600
        if hours <= 0:
            msgs.append(f"{r['id']}: the claim by {r['agent']} expired; reopened")
            r["state"], r["agent"], r["until"] = "open", "", ""
            continue
        held = [h for f in r["functions"].split() if (h := attempts.claim(f, r["agent"], hours, r["id"]))]
        if held:
            msgs.append(f"{r['id']}: {len(held)} functions held by {', '.join(sorted(set(held)))}; the rest leased")
        else:
            msgs.append(f"{r['id']}: leased to {r['agent']} until {r['until']}")
    return rows, msgs


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["export", "sync", "list"])
    ap.add_argument("--functions", type=int, default=200)
    ap.add_argument("--state")
    ap.add_argument("--tier")
    a = ap.parse_args()
    old = read()
    if a.command == "list":
        for r in old.values():
            if (not a.state or r["state"] == a.state) and (not a.tier or r["tier"] == a.tier):
                n = len(r["functions"].split())
                print(f"{r['state']:8} tier {r['tier']} {r['id'][:70]:70} {n:5}  {r['agent']} {r['result']}")
        return
    matched = _norm(matched_wheres())
    if a.command == "export":
        import packets
        import research_queue
        ranked = research_queue.build(None, 128)
        bases, _ = packets.class_graph()
        inv = config.BUILD / "inventory" / "inventory.csv"
        inv_rows = list(csv.DictReader(open(inv, encoding="utf-8", newline=""))) if inv.exists() else []
        rows = merge(old, generate(ranked, bases, inv_rows, a.functions), matched)
    else:
        rows = merge(old, {k: v for k, v in old.items()}, matched)
        rows, msgs = sync(rows)
        print("\n".join(msgs) or "no claims in the file")
    write(rows)
    by = defaultdict(int)
    for r in rows:
        by[(r["kind"], r["state"])] += 1
    print(", ".join(f"{k} {s} {n}" for (k, s), n in sorted(by.items())), f"-> {FILE.relative_to(ROOT).as_posix()}")


if __name__ == "__main__":
    main()
