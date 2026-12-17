---
status: open
decider: maintainer
raised: 2026-12-14
raised_by: Claude (lane R)
decided:
---
# Where are ORAS tool defects tracked?

## Context
Upstream issues #1 and #2 describe upstream code; ORAS cannot wait for them, so they also
need tracking on our side ([../findings/tools-fork-policy.md](../findings/tools-fork-policy.md)).
That file later says six issues are tracked on the fork, so this may already be settled in
practice: confirm. Checked 16 Dec: issues are on for `lovinitvernon/matching-decomp-tools`,
with #1–#6 open; the original's fork `Graine25/matching-decomp-tools` has issues off.

## Options
1. Issues enabled on `lovinitvernon/matching-decomp-tools`.
2. Issues on `lovinitvernon/oras-decomp` (already enabled).
3. `docs/` only (the state when this was raised).

## Recommendation (plain language)
**Choose option 1: keep tracking tool problems as issues on our tools fork.** This is already
what happens: issues are switched on there and the six known problems are filed as issues #1–#6
(checked 16 Dec). Saying yes just records it, so agents stop asking. Nothing else changes.

## Decision
