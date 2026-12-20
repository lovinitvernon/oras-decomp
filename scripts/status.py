"""docs/status.md: progress, claims and open decisions on one page, written from the files, never by hand.

  python -I scripts/status.py            # write docs/status.md
  python -I scripts/status.py --check    # exit 1 if docs/status.md is out of date

Progress comes from scripts/report.py (the ledgers, config/<version>/matched.csv, counted as the
site counts them; no game needed), claims from docs/claims/*.md and decisions from
docs/decisions/*.md, each read from its front matter (`key: value` lines between `---`).
Run it after `scripts/report.py record`, and after adding or removing a claim or a decision,
and commit docs/status.md with them. Nothing in it depends on the time it was run, so the same
files always give the same page.
"""
import argparse
import json
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DOCS = ROOT / "docs"
OUT = DOCS / "status.md"
VERSIONS = ("as-v1.4", "or-v1.4")
NAMES = {"as-v1.4": "Alpha Sapphire v1.4", "or-v1.4": "Omega Ruby v1.4"}
BUCKETS = ((0, 64), (65, 128), (129, 256), (257, 512), (513, 1024), (1025, None))


def front_matter(text):
    """The `key: value` lines between a leading `---` and the next, and the first `# ` heading."""
    meta, title = {}, ""
    lines = text.split("\n")
    body = lines
    if lines and lines[0].strip() == "---":
        for i, line in enumerate(lines[1:], 1):
            if line.strip() == "---":
                body = lines[i + 1:]
                break
            m = re.match(r"\s*([A-Za-z_]\w*)\s*:\s*(.*?)\s*(?:#.*)?$", line)
            if m:
                meta[m.group(1)] = m.group(2)
        else:
            body = lines
    for line in body:
        if line.startswith("# "):
            title = line[2:].strip()
            break
    return meta, title


def notes(folder):
    """Each note of a folder but its README, sorted by file name: (name, meta, title)."""
    out = []
    for p in sorted(folder.glob("*.md")) if folder.is_dir() else ():
        if p.name.lower() == "readme.md":
            continue
        meta, title = front_matter(p.read_text(encoding="utf-8"))
        out.append((p.name, meta, title))
    return out


def report(version):
    """scripts/report.py's report for a version, written to a temporary file and read back."""
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(tmp) / "report.json"
        subprocess.run([sys.executable, "-I", str(ROOT / "scripts" / "report.py"), "--version", version,
                        "--out", str(out)], cwd=ROOT, check=True, stdout=subprocess.DEVNULL)
        return json.loads(out.read_text(encoding="utf-8"))


def n(x):
    return f"{int(x):,}"


def pct(a, b):
    return f"{100.0 * int(a) / int(b):.2f} %" if int(b) else "—"


def cell(s):
    return str(s).replace("|", "\\|").replace("\n", " ")


def render(reports, claims, decisions):
    out = ["# Status", "",
           "Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and "
           "`docs/decisions/`. Do not edit by hand: change those files and run it again.", "",
           "## Progress", "",
           "| Version | Functions | Bytes of code | code.bin bytes | Module bytes |",
           "|---|---:|---:|---:|---:|"]
    for version, rep in reports.items():
        m = rep["measures"]
        cats = {c["id"]: c["measures"] for c in rep.get("categories", ())}
        row = [NAMES.get(version, version),
               f"{n(m['matched_functions'])} of {n(m['total_functions'])} ({pct(m['matched_functions'], m['total_functions'])})",
               f"{n(m['matched_code'])} of {n(m['total_code'])} ({pct(m['matched_code'], m['total_code'])})"]
        for cid in ("main", "modules"):
            c = cats.get(cid)
            row.append(f"{n(c['matched_code'])} of {n(c['total_code'])} ({pct(c['matched_code'], c['total_code'])})" if c else "—")
        out.append("| " + " | ".join(row) + " |")

    first = next(iter(reports), None)
    if first:
        rows = [[0, 0, 0, 0] for _ in BUCKETS]
        for unit in reports[first]["units"]:
            for f in unit["functions"]:
                size, done = int(f["size"]), f["fuzzy_match_percent"] >= 100.0
                for i, (lo, hi) in enumerate(BUCKETS):
                    if size >= lo and (hi is None or size <= hi):
                        r = rows[i]
                        r[0] += 1; r[1] += done; r[2] += size; r[3] += size if done else 0
                        break
        left = sum(r[2] - r[3] for r in rows)
        out += ["", f"Where the unmatched bytes are ({NAMES.get(first, first)}, by function size):", "",
                "| Size | Functions | Matched | Unmatched bytes | Share of unmatched |",
                "|---|---:|---:|---:|---:|"]
        for (lo, hi), r in zip(BUCKETS, rows):
            label = f"{lo}–{hi} B" if hi is not None else f"{lo} B and up"
            out.append(f"| {label} | {n(r[0])} | {n(r[1])} | {n(r[2] - r[3])} | {pct(r[2] - r[3], left)} |")

    out += ["", "## Claims", ""]
    if claims:
        out += ["| Owner | Scope | Branch | Since | Now | File |", "|---|---|---|---|---|---|"]
        for name, meta, title in claims:
            out.append("| " + " | ".join(cell(x) for x in (
                meta.get("owner", "?"), meta.get("scope", title), meta.get("branch", ""),
                meta.get("since", ""), meta.get("next", ""))) + f" | [{name}](claims/{name}) |")
    else:
        out.append("None. See [claims/README.md](claims/README.md) to make one.")

    open_ = [d for d in decisions if d[1].get("status", "open") == "open"]
    closed = len(decisions) - len(open_)
    out += ["", "## Open decisions", ""]
    if open_:
        out += ["| Question | Who decides | Raised | File |", "|---|---|---|---|"]
        for name, meta, title in open_:
            out.append(f"| {cell(title)} | {cell(meta.get('decider', ''))} | {cell(meta.get('raised', ''))} "
                       f"| [{name}](decisions/{name}) |")
    else:
        out.append("None.")
    out += ["", f"{closed} decided or dropped: see [decisions/](decisions/).", "",
            "## Blockers and next steps", "",
            "What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: "
            "[foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or "
            "topic: [research.md](research.md).", ""]
    return "\n".join(out)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--check", action="store_true", help="exit 1 if docs/status.md is out of date")
    args = ap.parse_args()
    reports = {v: report(v) for v in VERSIONS if (ROOT / "config" / v / "functions.csv").exists()}
    text = render(reports, notes(DOCS / "claims"), notes(DOCS / "decisions"))
    if args.check:
        now = OUT.read_text(encoding="utf-8") if OUT.exists() else ""
        if now != text:
            print(f"{OUT.relative_to(ROOT).as_posix()} is out of date: run `python -I scripts/status.py`")
            return 1
        print(f"{OUT.relative_to(ROOT).as_posix()} is up to date")
        return 0
    OUT.write_text(text, encoding="utf-8", newline="\n")
    print(f"wrote {OUT.relative_to(ROOT).as_posix()}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
