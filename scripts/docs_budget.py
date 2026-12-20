"""Keep the documents agents load small: the startup set, and every note in docs/.

  python -I scripts/docs_budget.py           # sizes, and exit 1 if a limit is passed

The startup set is what the agent entry files (CLAUDE.md, GEMINI.md) import with `@path`
lines, plus those files themselves; AGENTS.md is in it, since Codex reads it directly. Each
agent reads it before any task, so it pays for every byte in every session.

A note in docs/ outside log/ (write-once reports) may not pass NOTE_LIMIT: past it, a topic is
split into focused files, never trimmed of evidence. Files that were already larger when the
limit came in are listed in FROZEN with their size then: they may shrink, not grow.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ENTRIES = ("CLAUDE.md", "GEMINI.md")
STARTUP_LIMIT = 20_000
NOTE_LIMIT = 24_000
FROZEN = {
    "scripts/foundation.md": 42_668,
    "docs/findings/tricks.md": 31_716,
    "docs/findings/skipped.md": 25_681,
}
SKIP = ("docs/log/",)


def startup_files(root=ROOT, entries=ENTRIES):
    """Each entry file and the files its `@path` lines import, once each, in reading order."""
    seen = []
    for entry in entries:
        path = root / entry
        if not path.exists():
            continue
        for rel in [entry] + re.findall(r"^@(\S+)\s*$", path.read_text(encoding="utf-8"), re.M):
            if rel not in seen and (root / rel).exists():
                seen.append(rel)
    if (root / "AGENTS.md").exists() and "AGENTS.md" not in seen:
        seen.append("AGENTS.md")
    return seen


def problems(root=ROOT, startup_limit=STARTUP_LIMIT, note_limit=NOTE_LIMIT, frozen=FROZEN):
    """(lines to print, list of problems)."""
    out, bad = [], []
    files = startup_files(root)
    total = 0
    for rel in files:
        size = (root / rel).stat().st_size
        total += size
        out.append(f"  {size:>7,} B  {rel}")
    out.insert(0, f"startup: {total:,} B of {startup_limit:,} B ({len(files)} files)")
    if total > startup_limit:
        bad.append(f"startup documents are {total:,} B, over {startup_limit:,} B: move detail to a linked note")
    notes = set((root / "docs").rglob("*.md"))
    notes.update(root / rel for rel in frozen if (root / rel).is_file())
    for path in sorted(notes):
        rel = path.relative_to(root).as_posix()
        if rel.startswith(SKIP):
            continue
        size = path.stat().st_size
        limit = frozen.get(rel, note_limit)
        if size > limit:
            what = "may not grow past" if rel in frozen else "is over the note limit of"
            bad.append(f"{rel} is {size:,} B and {what} {limit:,} B: split it by topic")
    return out, bad


def main():
    out, bad = problems()
    print("\n".join(out))
    for b in bad:
        print("problem: " + b)
    print("ok" if not bad else f"{len(bad)} problem(s)")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
