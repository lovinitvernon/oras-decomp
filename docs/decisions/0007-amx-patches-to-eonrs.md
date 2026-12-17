---
status: decided
decider: eonRS owner
raised: 2026-12-14
raised_by: Codex / Claude
decided: 2026-12-16
---
# Land the 12 AMX research patches on an eonRS research branch?

## Context
Cycles 1–11 live in the private archive; `recover.sh` rebuilds them
([../foundation.md](../../scripts/foundation.md) § AMX research, [../blockers.md](../blockers.md) item 1).
Bytecode claims wait for this.

## Recommendation (plain language)
**Approved by the owner (16 Dec); it waits only for eonRS-Git to be ready.** The work is to put
the saved research (Cycles 1–11) onto its own branch in eonRS-Git. It starts once the
uncommitted files on eonRS-Git's `perf/threaded-renderer-dev-record` are committed by their
owner, so nothing is built on top of unsaved work ([../blockers.md](../blockers.md) item 1).

## Decision
Approved by the user on 16 Dec 2026: complete the AMX integration into eonRS-Git once eonRS-Git
is ready (its unsaved branch committed). Not started. Recommendation confirmed by the user on 16 Dec 2026; a pending eonRS dependency.
