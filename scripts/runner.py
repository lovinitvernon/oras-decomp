"""Unattended batches that resume, and verification results an agent without the game can read.

  python -I scripts/runner.py verify <file or folder> ... [--out FILE] [--version V]
  python -I scripts/runner.py import <answer.md> [--name NAME]
  python -I scripts/runner.py run [--name NAME] [--plan FILE] [--near 4] [--list]

verify: checks every `//!` function of the given sources with tools/match.py (its cache, in
parallel) and writes a result file: for each function the status (match, hack, match?,
differ, error), the words that differ, the open relocations, the size and the hash of the
source's text, with the tools' commit and the compiler. Nothing of the game is in it, so it
can be committed or posted on a pull request: this is how a candidate written without the
game (a remote agent, docs/foundation.md F8) becomes a checked result. It writes no source
and no ledger; a source that matches goes to src/ by a person or an agent, and
`scripts/report.py record` then counts it.

import: an answer to a sanitized packet (tools/local/packets.py --sanitized: a browser chat,
a remote agent), as text. each fenced cpp block whose first line is `// file: <path>` is
written under build/runner/imports/<name>/ (never to src/), then verified as above, the
result file beside it. its checks are recorded (tools/attempts.py, tool `runner.py import`),
so a later packet shows what came back and how close it was. The answer is untrusted: a
block is refused (and listed) when its path is absolute, has a drive, a `..` or an odd
character, is not a .c/.cpp file, comes twice, or #includes a path outside the project's
headers; answers over 1 MiB, blocks over 200 KiB and more than 50 files are refused; --name
is letters, digits, _ . - and never reused. Nothing is run but the compiler.

run: the steps of a plan, one after another, each a command run from the project's root, with
a journal (build/runner/<name>/journal.jsonl: each step's start, end, exit code). Run it again
with the same name and the steps that finished are skipped: an interrupted batch goes on
where it stopped. The default plan:

  1. scripts/getters.py, scripts/forwarders.py: the shapes they know, kept only if they match
  2. near misses: tools/local/permute.py --resume on each function tools/attempts.py has
     tried and not matched, with at most --near words differing, from its closest attempt
  3. tools/local/packets.py --tier 2 (sanitized, the default) for the functions tried and
     still open whose family has a match in the same slot: what a browser AI can take, with
     what was tried

A plan file (--plan) is JSON: [{"name": "...", "argv": ["python", "-I", "scripts/x.py", ...]}].
Every check a step makes is recorded by tools/attempts.py, tagged with the step's name.
"""
import argparse
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import attempts
import config
import match

LINE = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)(?:[ \t]+(?!\w+=)(\S+))?", re.M)
SCHEMA = 1


def sources(paths):
    out = []
    for p in map(Path, paths):
        if p.is_dir():
            out += sorted(f for f in p.rglob("*") if f.suffix in (".c", ".cpp"))
        elif p.suffix in (".c", ".cpp"):
            out.append(p)
    return out


BLOCK = re.compile(r"^```(?:cpp|c\+\+|c)?[ \t]*\n(.*?)^```", re.M | re.S)
FILE = re.compile(r"^[ \t]*//[ \t]*file:[ \t]*(\S+)")


NAME = re.compile(r"^[A-Za-z0-9][A-Za-z0-9_.-]{0,63}$")
PART = re.compile(r"^[A-Za-z0-9_][A-Za-z0-9_.+-]*$")
INCLUDE = re.compile(r"^[ \t]*#[ \t]*include[ \t]*([<\"])([^>\"]*)[>\"]", re.M)
MAX_ANSWER = 1 << 20      # bytes of an answer file
MAX_BLOCK = 200 << 10     # bytes of one block
MAX_FILES = 50


def safe_relative(text):
    """the path a block names, made relative to its imports folder; None when it is not one:
    absolute, a drive, a .., an odd character, or not a .c/.cpp file."""
    parts = text.replace("\\", "/").split("/")
    if not parts or parts[0] == "" or any(not PART.match(x) or x in (".", "..") for x in parts):
        return None
    if parts[0] == "src":
        parts = parts[1:]
    if not parts or Path(parts[-1]).suffix not in (".c", ".cpp"):
        return None
    return Path(*parts)


def include_problem(body):
    """why a block's #include could read outside the project's headers, or None."""
    for _, name in INCLUDE.findall(body):
        n = name.replace("\\", "/")
        if not n or n.startswith("/") or ":" in n or ".." in n.split("/"):
            return f"#include {name!r} reaches outside include/"
    return None


def import_answer(answer, name):
    """the cpp blocks of an answer written under build/runner/imports/<name>/, then verified.
    The answer is untrusted text (a browser chat): it is only written under that folder and
    compiled; it never reaches src/ or a ledger. Returns (result, written, refused)."""
    os.environ.setdefault("MATCH_TOOL", "runner.py import")
    if not NAME.match(name):
        raise SystemExit(f"--name {name!r}: letters, digits, _ . - only")
    folder = (config.BUILD / "runner" / "imports" / name).resolve()
    if folder.exists():
        raise SystemExit(f"{folder} exists: give another --name")
    raw = Path(answer).read_bytes()
    if len(raw) > MAX_ANSWER:
        raise SystemExit(f"{answer}: {len(raw)} bytes, more than {MAX_ANSWER}")
    text = raw.decode("utf-8", errors="replace").replace("\r\n", "\n")
    planned, refused, seen = [], [], set()
    for m in BLOCK.finditer(text):
        body = m.group(1)
        f = FILE.match(body)
        label = f.group(1) if f else body.split("\n", 1)[0][:60]
        why = None
        if not f:
            why = "no `// file:` line"
        elif not LINE.search(body):
            why = "no `//!` line"
        elif len(body.encode("utf-8")) > MAX_BLOCK:
            why = "too large"
        elif (rel := safe_relative(f.group(1))) is None:
            why = "not a path under src/ to a .c or .cpp file"
        elif rel.as_posix() in seen:
            why = "the same file twice"
        else:
            why = include_problem(body)
        if why:
            refused.append((label, why))
            continue
        seen.add(rel.as_posix())
        planned.append((folder / rel, body))
    if len(planned) > MAX_FILES:
        raise SystemExit(f"{len(planned)} files, more than {MAX_FILES}")
    if not planned:
        raise SystemExit(f"nothing to import from {answer}: "
                         + ("; ".join(f"{l}: {w}" for l, w in refused) or "no fenced cpp block"))
    written = []
    for path, body in planned:
        path = path.resolve()
        path.relative_to(folder)  # raises if it is outside, which safe_relative already rules out
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(body, encoding="utf-8", newline="\n")
        written.append(path)
    doc = verify(written, folder / "results.json")
    return doc, written, refused


def tools_commit():
    r = subprocess.run(["git", "-C", str(ROOT / "tools"), "rev-parse", "--short", "HEAD"],
                       capture_output=True, text=True)
    return r.stdout.strip() or None


def verify(paths, out=None):
    """{"results": [...]} for every //! function of the sources; written to out when given."""
    os.environ.setdefault("MATCH_TOOL", "runner.py verify")
    jobs, rows = [], []
    for src in sources(paths):
        text = src.read_text(encoding="utf-8", errors="replace")
        items = [(w, s or None) for w, s in LINE.findall(text)]
        if items:
            jobs.append((src, items, text))
    results = match.check_parallel([(str(s), items) for s, items, _ in jobs]) if jobs else []
    import hashlib
    for (src, items, text), (res, tricks) in zip(jobs, results):
        try:
            rel = src.resolve().relative_to(ROOT).as_posix()
        except ValueError:
            rel = src.as_posix()
        for (where, sym), (status, diffs, opens, size) in zip(items, res):
            rows.append({"where": where, "symbol": sym, "source": rel, "status": status, "diffs": diffs,
                         "opens": opens, "size": size,
                         "note": attempts.note(tricks[0]) if status == "error" and tricks else None,
                         "tricks": [] if status == "error" else list(tricks),
                         "text": hashlib.sha256(text.encode("utf-8")).hexdigest()[:20]})
    doc = {"schema": SCHEMA, "version": config.VERSION, "tools": tools_commit(),
           "compiler": config.DEFAULT_CC, "flags": config.DEFAULT_FLAGS,
           "counts": {s: sum(1 for r in rows if r["status"] == s) for s in ("match", "hack", "match?", "differ", "error")},
           "results": rows}
    if out:
        Path(out).parent.mkdir(parents=True, exist_ok=True)
        Path(out).write_text(json.dumps(doc, indent=1) + "\n", encoding="utf-8", newline="\n")
    return doc


def near_misses(near, folder, most=50):
    """a permute list of the functions tried and not matched with at most near words
    differing, the closest first, at most `most`: each closest attempt written to folder, so
    permute starts from it."""
    folder.mkdir(parents=True, exist_ok=True)
    lines = []
    found = [(fewest, func) for func, n, fewest, _ in attempts.open_functions(limit=100000)
             if fewest is not None and 0 < fewest <= near]
    for fewest, func in sorted(found)[:most]:
        best = attempts.best(func)
        text = attempts.source_of(best) if best else None
        if not text or not best["symbol"]:
            continue
        src = folder / (func.replace(":", "_") + Path(best["path"] or "x.cpp").suffix)
        src.write_text(text, encoding="utf-8", newline="\n")
        lines.append(f"{src.as_posix()} {best['where_']} {best['symbol']}")
    return lines


def open_list(folder, most=50):
    """the functions tried and still open, the closest first, at most `most`."""
    folder.mkdir(parents=True, exist_ok=True)
    found = sorted((fewest if fewest is not None else 1 << 30, f) for f, n, fewest, _ in attempts.open_functions(limit=100000))
    wheres = [f for _, f in found[:most]]
    path = folder / "open.txt"
    path.write_text("".join(w + "\n" for w in wheres), encoding="utf-8", newline="\n")
    return path, len(wheres)


def default_plan(name, near, tries=300):
    py = [sys.executable, "-I"]
    work = config.BUILD / "runner" / name
    return [
        {"name": "getters", "argv": py + ["scripts/getters.py"]},
        {"name": "forwarders", "argv": py + ["scripts/forwarders.py"]},
        {"name": "near-misses", "prepare": "near", "argv": py + ["tools/local/permute.py", "--resume", "--tries",
                                                                 str(tries), "--list", str(work / "near.txt")]},
        {"name": "packets", "prepare": "open", "argv": py + ["tools/local/packets.py", "--name", f"runner-{name}",
                                                             "--list", str(work / "open" / "open.txt"),
                                                             "--agents", "4", "--tier", "2", "--count", "40"]},
    ]


def waiting(since):
    """matches found by checks since `since` whose source is not in src/ (build/ candidates): a
    function leaves the open queue once matched, so these are listed for review, never lost."""
    rows = attempts.db().execute(
        "SELECT where_, symbol, path, tool FROM attempt WHERE at >= ? AND status = 'match' AND version = ? "
        "AND (path IS NULL OR path NOT LIKE 'src/%') GROUP BY func ORDER BY where_", (since, config.VERSION)).fetchall()
    report = config.BUILD / "report.json"
    done = set()
    if report.exists():
        for r in json.loads(report.read_text(encoding="utf-8")):
            done.add(attempts.key(r["where"]))
    return [r for r in rows if attempts.key(r[0]) not in done]


def journal(path):
    done = {}
    if path.exists():
        for line in path.read_text(encoding="utf-8").splitlines():
            e = json.loads(line)
            if e.get("event") == "end":
                done[e["step"]] = e["code"]
    return done


def run(name, plan, near, most=50):
    work = config.BUILD / "runner" / name
    work.mkdir(parents=True, exist_ok=True)
    jpath = work / "journal.jsonl"
    done = journal(jpath)

    def log(**e):
        with jpath.open("a", encoding="utf-8", newline="\n") as f:
            f.write(json.dumps(dict(e, at=time.time())) + "\n")

    begun = min([e for e in [first_start(jpath)] if e] + [time.time()])
    for step in plan:
        if done.get(step["name"]) == 0:
            print(f"== {step['name']}: done earlier, skipped", flush=True)
            continue
        if step.get("prepare") == "near":
            lines = near_misses(near, work / "near", most)
            (work / "near.txt").write_text("".join(l + "\n" for l in lines), encoding="utf-8", newline="\n")
            if not lines:
                log(event="end", step=step["name"], code=0, note="no near miss")
                print(f"== {step['name']}: no near miss", flush=True)
                continue
        if step.get("prepare") == "open":
            _, count = open_list(work / "open", 1 << 30)    # packets.py keeps the tier asked, up to --count
            if not count:
                log(event="end", step=step["name"], code=0, note="nothing open")
                print(f"== {step['name']}: nothing open", flush=True)
                continue
        print(f"== {step['name']}", flush=True)
        log(event="start", step=step["name"], argv=step["argv"])
        env = dict(os.environ, MATCH_TOOL=f"runner.py {step['name']}", MATCH_STRATEGY=f"runner {name}")
        t = time.time()
        code = subprocess.run(step["argv"], cwd=ROOT, env=env).returncode
        log(event="end", step=step["name"], code=code, seconds=round(time.time() - t, 1))
        if code:
            print(f"== {step['name']} failed ({code}): run again with --name {name} to go on from here")
            return code
    print(f"== {name}: every step done (journal {jpath.relative_to(ROOT).as_posix()})")
    found = waiting(begun)
    if found:
        def place(w, p):
            inside = p and not Path(p).is_absolute()
            return p if inside else f"python -I tools/attempts.py best {w}"   # a temporary file: the store keeps it
        lines = [f"{w} {s or ''} {place(w, p)} ({tool})" for w, s, p, tool in found]
        (work / "waiting.txt").write_text("".join(l + "\n" for l in lines), encoding="utf-8", newline="\n")
        print(f"{len(found)} matches found in build/, waiting for review before src/ "
              f"({(work / 'waiting.txt').relative_to(ROOT).as_posix()}):")
        for l in lines:
            print("  " + l)
    return 0


def first_start(path):
    """when a run's journal began, so a resumed run reports what all its parts found."""
    if path.exists():
        for line in path.read_text(encoding="utf-8").splitlines():
            return json.loads(line).get("at")
    return None


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = p.add_subparsers(dest="cmd", required=True)
    v = sub.add_parser("verify")
    v.add_argument("paths", nargs="+")
    v.add_argument("--out")
    i = sub.add_parser("import")
    i.add_argument("answer")
    i.add_argument("--name", default=time.strftime("%Y%m%d-%H%M%S"))
    r = sub.add_parser("run")
    r.add_argument("--name", default=time.strftime("%Y%m%d"))
    r.add_argument("--plan")
    r.add_argument("--near", type=int, default=4)
    r.add_argument("--most", type=int, default=50, help="near misses permuted in one run, the closest first")
    r.add_argument("--tries", type=int, default=300, help="permute.py's tries per function")
    r.add_argument("--list", action="store_true", help="print the plan and stop")
    a = p.parse_args()
    if a.cmd == "verify":
        doc = verify(a.paths, a.out)
        c = doc["counts"]
        print(f"{len(doc['results'])} functions: " + ", ".join(f"{k} {n}" for k, n in c.items() if n)
              + (f" ({a.out})" if a.out else ""))
        if not a.out:
            for r_ in doc["results"]:
                print(f"{r_['status']:7} {r_['diffs']:3} {r_['where']} {r_['symbol']} {r_['source']}")
        return
    if a.cmd == "import":
        doc, written, refused = import_answer(a.answer, a.name)
        print(f"{len(written)} files, {len(doc['results'])} functions: "
              + ", ".join(f"{k} {n}" for k, n in doc["counts"].items() if n))
        for label, why in refused:
            print(f"refused {label}: {why}")
        for r_ in doc["results"]:
            print(f"{r_['status']:7} {r_['diffs']:3} {r_['where']} {r_['source']}"
                  + (f"\n        {r_['note']}" if r_.get("note") else ""))
        return
    plan = json.loads(Path(a.plan).read_text(encoding="utf-8")) if a.plan else default_plan(a.name, a.near, a.tries)
    if a.list:
        for s in plan:
            print(f"{s['name']}: {' '.join(s['argv'])}")
        return
    sys.exit(run(a.name, plan, a.near, a.most))


if __name__ == "__main__":
    main()
