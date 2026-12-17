---
owner: Claude
branch: docs/layout
worktree: oras-decomp
since: 2026-12-16
scope: docs/ layout only (research.md split into claims/, decisions/, findings/, log/, status.md; startup docs budget); no sources, headers, config or tools
next: waiting for the maintainer's review; delete this file when merged
---
# docs/ layout

Splits `docs/research.md` into one folder per kind of note, so agents read a short
`docs/README.md` first and do not all edit one large file. Every section is moved with its
text unchanged but for links; `docs/research.md` is now the research index, with a map of
where each old section went. `scripts/docs_budget.py` keeps the startup documents small.
