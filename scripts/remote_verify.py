"""Verify a remote agent's branch without checking it out (scripts/foundation.md F8): the sources and
headers it changes are read from git, passed through `runner.py import` (the same untrusted
path as a browser answer: path checks, header proposals searched first for its sources only,
nothing written to src/, include/ or a ledger), and the result is written as a game-free
summary that can be posted on the branch's pull request.

  python -I scripts/remote_verify.py <ref> [--base master] [--name NAME] [--fetch]
  python -I scripts/remote_verify.py <ref> --comment <PR number>     and post the summary (gh)

<ref> is a branch or commit (origin/<branch> after --fetch). The files it adds or changes
under src/ and include/ since its merge base with --base are verified; files it changes
elsewhere (config/, tools/, scripts/) are listed as not verified here: a person reviews them.
Results: build/<version>/runner/imports/<name>/ (results.json, accept.patch, summary.md).
Posting is an outward action: it happens only with --comment.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "scripts"), str(ROOT / "tools")]
import config  # noqa: E402


def git(*args):
    return subprocess.run(["git", *args], cwd=ROOT, capture_output=True, text=True, encoding="utf-8",
                          errors="replace", check=True).stdout


def changed(ref, base):
    """(verifiable [path], other [path]) the ref adds or modifies since its merge base."""
    names = git("diff", "--name-only", "--diff-filter=AM", f"{base}...{ref}").split()
    mine = [n for n in names if n.startswith(("src/", "include/")) and n.endswith((".c", ".cpp", ".h"))]
    return mine, [n for n in names if n not in mine]


def answer_text(ref, paths):
    """the files as an answer: one fenced block each, `// file:` first."""
    out = [f"Files of {ref}, read with git show.\n"]
    for p in paths:
        body = git("show", f"{ref}:{p}").replace("\r\n", "\n")
        out.append(f"```cpp\n// file: {p}\n{body}{'' if body.endswith(chr(10)) else chr(10)}```\n")
    return "\n".join(out)


def summary(ref, base, doc, refused, other):
    c = doc["counts"]
    lines = [f"### Local verification of `{ref}`", "",
             f"Against `{base}`, with the game and armcc on the maintainer's machine "
             f"(tools `{doc.get('tools', '?')}`). " + ", ".join(f"{k} {n}" for k, n in c.items() if n) + ".", "",
             "| function | status | words differing | source |", "|---|---|---:|---|"]
    for r in doc["results"]:
        lines.append(f"| `{r['where']}` | {r['status']} | {r['diffs']} | `{r['source']}` |")
    if refused:
        lines += ["", "Not imported:"] + [f"- `{l}`: {w}" for l, w in refused]
    if other:
        lines += ["", "Changed outside `src/` and `include/` (not verified here; reviewed by a person):"] \
            + [f"- `{p}`" for p in other]
    lines += ["", "Only `MATCH` is a match; it counts once the source is in `src/` and "
              "`scripts/report.py record` has run."]
    return "\n".join(lines) + "\n"


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("ref")
    ap.add_argument("--base", default="master")
    ap.add_argument("--name")
    ap.add_argument("--fetch", action="store_true", help="git fetch origin first")
    ap.add_argument("--comment", metavar="PR", help="post the summary on this pull request (gh pr comment)")
    a = ap.parse_args()
    if a.fetch:
        git("fetch", "origin", "--quiet")
    git("rev-parse", "--verify", a.ref)
    name = a.name or "remote-" + re.sub(r"[^A-Za-z0-9_.-]", "-", a.ref)[:50] + "-" + git("rev-parse", "--short", a.ref).strip()
    paths, other = changed(a.ref, a.base)
    if not any(p.startswith("src/") for p in paths):
        sys.exit(f"{a.ref}: no source changed under src/ since {a.base}; other files: {', '.join(other) or 'none'}")
    import runner
    folder = config.BUILD / "runner" / "remote"
    folder.mkdir(parents=True, exist_ok=True)
    answer = folder / f"{name}.md"
    answer.write_text(answer_text(a.ref, paths), encoding="utf-8", newline="\n")
    doc, written, refused = runner.import_answer(answer, name)
    text = summary(a.ref, a.base, doc, refused, other)
    out = config.BUILD / "runner" / "imports" / name / "summary.md"
    out.write_text(text, encoding="utf-8", newline="\n")
    print(text)
    print(f"summary: {out.relative_to(ROOT).as_posix()}")
    if a.comment:
        subprocess.run(["gh", "pr", "comment", a.comment, "--body-file", str(out)], cwd=ROOT, check=True)
        print(f"posted on pull request {a.comment}")


if __name__ == "__main__":
    main()
