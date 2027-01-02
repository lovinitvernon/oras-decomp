"""Who matched what, on which day and with which model: read from the project's own history.

  python -I scripts/credits.py [--out FILE]

Most matches never pass the claim server: people and their agents commit them. So the site's
leaderboard, day chart and model table count from the ledger's history. A function belongs to the
commit that first added its row to config/as-v1.4/matched.csv, if it is in the ledger today: to
the commit's author (or whom a `Matched-by: <login>` line names), on its day, with the model its
`Model: <name>` line names (before 2 January 2027: its Co-Authored-By line; GitHub lists such an
author among the people). A commit of the
claim server's integration names the contributor and the model of each function: those count.
Needs the whole history (a shallow clone has none: then there are no credits, never wrong ones).
"""
import argparse
import csv
import json
import re
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
LEDGER = "config/as-v1.4/matched.csv"
UNKNOWN = "not recorded"
BY = re.compile(r"^Matched-by: *(\S.{0,60}?) *$", re.M | re.I)
MODEL = re.compile(r"^Model: *(\S.{0,60}?) *$", re.M)
SERVED = re.compile(r"^(\S+)  \d+ B  by (.+?)(?: \(([^()]*)\))?$", re.M)
FROM_SERVER = "from the claim server"


def model_name(text):
    """one spelling for a model: "Claude Opus 5.6 <..>" and claude-opus-5-6 are the same."""
    name = re.sub(r"<[^>]*>", "", text or "").strip().lower()
    return re.sub(r"[\s._]+", "-", name) or UNKNOWN


def norm(where):
    module, _, addr = where.rpartition(":")
    try:
        addr = f"0x{int(addr, 16):08X}"
    except ValueError:
        return None
    return addr if module in ("", "code.bin") else f"{module}:{addr}"


def history(root, run=subprocess.run):
    """[(time, day, author, model, message, added rows)], oldest first; None without the whole history."""
    def git(*args):
        return run(["git", *args], cwd=str(root), capture_output=True, text=True, encoding="utf-8", errors="replace")
    shallow = git("rev-parse", "--is-shallow-repository")
    if shallow.returncode or shallow.stdout.strip() != "false":
        return None
    r = git("log", "--reverse", "--date-order", "--no-merges", "--unified=0", "--no-color", "--no-ext-diff", "-p",
            "--format=%x01%ct %cs%x02%an%x02%(trailers:key=Co-Authored-By,valueonly,separator=%x03)%x02%B%x04", "--", LEDGER)
    if r.returncode:
        return None
    out = []
    for block in r.stdout.split("\x01")[1:]:
        head, _, patch = block.partition("\x04")
        when, author, models, message = head.split("\x02", 3)
        stamp, day = when.split(" ")
        said = MODEL.search(message)
        model = model_name(said.group(1) if said else models.split("\x03")[0])
        out.append((int(stamp), day, author, model, message,
                    [line[1:].split(",", 1)[0] for line in patch.splitlines() if line.startswith("+") and not line.startswith("+++")]))
    return out


def sizes(root):
    with open(root / "config/as-v1.4/functions.csv", encoding="utf-8", newline="") as f:
        return {norm(f"{r['module']}:0x{r['start']}"): int(r["end"], 16) - int(r["start"], 16) for r in csv.DictReader(f)}


def credits(root=ROOT, commits=None):
    commits = history(root) if commits is None else commits
    if commits is None:
        return None
    with open(root / LEDGER, encoding="utf-8", newline="") as f:
        now = {norm(r["where"]) for r in csv.DictReader(f)}
    size, seen, batches = sizes(root), {}, []
    for stamp, day, author, model, message, rows in commits:
        named = {norm(w): (who, m) for w, who, m in SERVED.findall(message)} if FROM_SERVER in message.split("\n", 1)[0] else {}
        by = BY.search(message)
        author = by.group(1) if by else author
        new = defaultdict(lambda: [0, 0])
        for where in map(norm, rows):
            if where in now and where in size and where not in seen:
                who, m = named.get(where, (author, None))
                m = model_name(m) if m else UNKNOWN if where in named else model
                seen[where] = (day, who, m)
                new[who, m][0] += 1
                new[who, m][1] += size[where]
        batches += [{"time": stamp, "login": who, "model": m, "functions": n, "bytes": b} for (who, m), (n, b) in new.items()]
    now &= size.keys()                              # a row whose function left the table counts nowhere

    def table(key, name):
        got = defaultdict(lambda: [0, 0])
        for where in now & seen.keys():
            row = got[seen[where][key]]
            row[0] += 1
            row[1] += size[where]
        return [{name: k, "functions": n, "bytes": b} for k, (n, b) in got.items()]
    order = {"key": lambda r: -r["bytes"]}
    return {"functions": len(now), "traced": len(now & seen.keys()),
            "by_login": sorted(table(1, "login"), **order), "by_model": sorted(table(2, "model"), **order),
            "by_day": sorted(table(0, "day"), key=lambda r: r["day"]), "batches": batches[-12:][::-1]}


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--out")
    a = p.parse_args()
    got = credits()
    if got is None:
        sys.exit("no credits: this clone has no whole history (git fetch --unshallow)")
    text = json.dumps(got, indent=1) + "\n"
    if a.out:
        Path(a.out).write_text(text, encoding="utf-8", newline="\n")
    else:
        print(text, end="")


if __name__ == "__main__":
    main()
