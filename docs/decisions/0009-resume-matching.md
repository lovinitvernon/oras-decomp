---
status: decided
decider: maintainer
raised: 2026-12-16
raised_by: Claude
decided: 2026-12-16
---
# Resume discretionary matching?

## Context
[../foundation.md](../../scripts/foundation.md) says discretionary matching is paused while the
foundation is built. The seven reviewed matches that waited in `build/` were merged (PR #10); nothing else waits for
integration (foundation § Next actions). `match/cycle24-gflnet-threads` waits to be re-recorded. Of the remaining bytes, about 85 % are
in functions over 128 B, which no generator reaches (measured 16 Dec from `functions.csv` and
`matched.csv`): progress in bytes now needs hand matching, class family by class family.

## Options
1. Resume now; foundation work continues alongside.
2. Resume after a named foundation item.

## Recommendation (plain language)
**Choose option 2: resume after the F6 table correction and decision 0008 have landed, using the
automated tools first.** Start with `python -I scripts/runner.py run`, which tries the known
patterns on its own and lists what it finds for review, and with re-recording the 11 matches
already waiting on `match/cycle24-gflnet-threads`. Leave large hand-written batches for later.
Most of what is left (about 85 % of the bytes) is in big functions that only careful, family by
family work can match. Starting that once the table is correct avoids redoing work.

## Decision
Option 2, approved by the user on 16 Dec 2026, in this order: the F6 table correction, the
library relabel (0008), re-recording `match/cycle24-gflnet-threads`, the internal blockers the
evidence allows, then ongoing progress through `scripts/runner.py run` (deterministic
automation first; large hand batches later).
