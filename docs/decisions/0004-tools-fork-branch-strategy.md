---
status: open
decider: maintainer
raised: 2026-12-14
raised_by: Claude (lane R)
decided:
---
# Adopt the proposed branch strategy for the tools fork?

## Context
The six-point strategy (topic branches based on upstream `master`, `oras/<topic>` for
ORAS-only changes, pin bumps in their own commit, 0 recorded matches lost) is in
[../findings/tools-fork-policy.md](../findings/tools-fork-policy.md) § Strategy. Work has
followed it since, without a recorded approval.

## Options
1. Approve as written.
2. Approve with changes.

## Recommendation (plain language)
**Approve as written (option 1).** It is the set of rules every tools change has followed since
14 Dec, and it worked: each fix sits on its own branch, the project moves to a new tools version
in a separate step, and no recorded match has been lost. Approving it changes nothing in
practice; it only makes the rule official.

## Decision
