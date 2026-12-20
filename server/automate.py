"""the automation lane: the server's own solver, taking its work from the same queue as every
contributor (route `automation` of server/route.py), never from a list of its own.

    python -m server automate [--count 20] [--tries 300] [--name NAME] [--dry-run]

one run:
1. claim up to --count functions of route `automation` as the built-in contributor `automation`
   (server/core.py claim: the router's order, leases written to the attempts store, nobody
   else's claim or lease touched);
2. run the project's deterministic tools on exactly those, in build/runner/automation-<name>/:
   the template strategies of scripts/catalog.toml (`scripts/strategies.py try --list`) and the
   permuter from each one's closest attempt (`tools/local/permute.py --resume --list`);
3. a function a tool matched is submitted like any contributor's answer (server/core.py
   submit), so the verify host checks it again, in its sandbox, and integration takes it the
   usual way. its model ("scripts:<tool>/<strategy>") and its compile attempts are *measured*,
   not reported; it has no tokens;
4. a function nothing matched is recorded as the lane's failure and released: the router then
   gives it its size's route, so a person or a model takes it next, with these attempts in its
   packet history.

the local model is never run here: the owner's decision of 16 Dec 2026 keeps it off
(scripts/foundation.md § Local model), and LOCAL_MODEL is not an option.
"""
import os
import sqlite3
import subprocess
import sys
import time
from pathlib import Path

from .core import TERMS_VERSION
from .integrate import placement

AGENT = "automation"
LOCAL_MODEL = False         # fixed: see the module's doc


def contributor(store):
    """the built-in contributor the lane claims as (tier 3: its claims and submissions limits);
    its key is made and thrown away, so it cannot be used from outside."""
    if store.user(AGENT) is None:
        store.new_key(AGENT, TERMS_VERSION, True)
    store.run("UPDATE users SET tier = 3, terms = ?, owns_copy = 1 WHERE login = ?", TERMS_VERSION, AGENT)
    return store.user(AGENT)


def steps(root, work, listing, near, tries, name, python=sys.executable):
    py = [python, "-I"]
    out = [("strategies", py + [str(root / "scripts" / "strategies.py"), "try", "--list", str(listing),
                                 "--name", f"automation-{name}"])]
    if near.exists() and near.read_text(encoding="utf-8").strip():
        out.append(("permute", py + [str(root / "tools" / "local" / "permute.py"), "--resume", "--tries", str(tries),
                                     "--list", str(near)]))
    assert not any("local_match" in " ".join(argv) for _, argv in out)      # LOCAL_MODEL stays off
    return out


def near_list(attempts, wheres, folder):
    """permute.py's list: each function's closest attempt as a file, `path where symbol` a line."""
    folder.mkdir(parents=True, exist_ok=True)
    lines = []
    for where in wheres:
        best = attempts.best(where)
        if not best or best["status"] == "match" or not best["symbol"]:
            continue
        text = attempts.source_of(best)
        if not text:
            continue
        src = folder / (attempts.key(where).replace(":", "_") + Path(best["path"] or "x.cpp").suffix)
        src.write_text(text, encoding="utf-8", newline="\n")
        lines.append(f"{src.as_posix()} {best['where_']} {best['symbol']}")
    return lines


def outcome(db_path, version, where, since, key):
    """(match row or None, checks since `since`, fewest words differing) at a function."""
    d = sqlite3.connect(f"file:{db_path}?mode=ro", uri=True)
    d.row_factory = sqlite3.Row
    try:
        k = key(where)
        match = d.execute("SELECT * FROM attempt WHERE func = ? AND version = ? AND status = 'match' AND at >= ? "
                          "ORDER BY at LIMIT 1", (k, version, since)).fetchone()
        n, fewest = d.execute("SELECT COUNT(*), MIN(CASE WHEN status = 'differ' THEN diffs END) FROM attempt "
                              "WHERE func = ? AND version = ? AND at >= ?", (k, version, since)).fetchone()
    finally:
        d.close()
    return match, n, fewest


def run(core, root, count=20, tries=300, name=None, dry=False, python=sys.executable, log=print, runner=subprocess.run):
    root = Path(root)
    sys.path[:0] = [str(root / "tools")]
    import attempts
    import config
    user = contributor(core.store)
    name = name or time.strftime("%Y%m%d-%H%M%S")
    try:
        got = core.claim(user, route="automation", count=count)["claimed"]
    except Exception as e:      # nothing free on the route
        log(f"automation: nothing to claim ({e})")
        return {"claimed": 0, "matched": [], "failed": []}
    wheres = [g["where"] for g in got]
    work = config.BUILD / "runner" / f"automation-{name}"
    work.mkdir(parents=True, exist_ok=True)
    listing = work / "list.txt"
    listing.write_text("".join(w + "\n" for w in wheres), encoding="utf-8", newline="\n")
    near = work / "near.txt"
    near.write_text("".join(l + "\n" for l in near_list(attempts, wheres, work / "near")), encoding="utf-8",
                    newline="\n")
    log(f"automation {name}: claimed {len(wheres)}: {' '.join(wheres[:8])}{' ...' if len(wheres) > 8 else ''}")
    started = time.time()
    for step, argv in steps(root, work, listing, near, tries, name, python):
        if dry:
            log(f"  would run {step}: {' '.join(Path(a).name if os.sep in a or '/' in a else a for a in argv)}")
            continue
        env = dict(os.environ, MATCH_TOOL=f"server automate {step}", MATCH_STRATEGY=f"automation {name}")
        t = time.time()
        code = runner(argv, cwd=root, env=env).returncode
        log(f"  {step}: exit {code} in {time.time() - t:.0f} s")
    db_path = Path(config.PATHS.get("knowledge", root / "knowledge")) / "attempts.sqlite"
    matched, failed = [], []
    for where in wheres:
        if dry:
            core.giveup(user, where)
            continue
        row, checks, fewest = outcome(db_path, config.VERSION, where, started, attempts.key)
        elapsed = int(time.time() - started)
        text = attempts.source_of(row) if row is not None else None
        if text:
            answer = f"```cpp\n// file: {placement(where).as_posix()}\n{text.rstrip()}\n```\n"
            model = f"scripts:{row['tool'] or '?'}/{(row['strategy'] or '').split(':')[0] or '-'}"[:80]
            r = core.submit(user, where, answer, model=model, compile_attempts=checks, seconds=elapsed, measured=True)
            (matched if r["status"] == "match" else failed).append((where, r["status"]))
            if r["status"] != "match":
                core.giveup(user, where, reason=f"automation: a local match did not verify here ({r['status']})")
            continue
        note = f"automation: {checks} checks" + (f", closest {fewest} words differing" if fewest is not None else "")
        core.store.run("INSERT INTO submissions (place, login, time, status, model, practice, route, band, "
                       "compile_attempts, work_seconds, model_source, note, claim_since) "
                       "VALUES (?, ?, ?, 'differ', 'scripts', 0, 'automation', ?, ?, ?, 'measured', ?, ?)",
                       where, AGENT, core.clock(), core.work.open[where]["band"] if where in core.work.open else None,
                       checks, elapsed, note, started)
        core.giveup(user, where, reason=note)
        failed.append((where, note))
    log(f"automation {name}: {len(matched)} verified, {len(failed)} given to the next route")
    return {"claimed": len(wheres), "matched": matched, "failed": failed}
