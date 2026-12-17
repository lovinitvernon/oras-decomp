---
status: open
decider: maintainer
raised: 2026-12-16
raised_by: Claude
decided:
---
# Resume discretionary matching?

## Context
[../foundation.md](../foundation.md) says discretionary matching is paused while the
foundation is built. Seven reviewed matches wait in `build/` (foundation § Next actions), and
`match/cycle24-gflnet-threads` waits to be re-recorded. Of the remaining bytes, about 85 % are
in functions over 128 B, which no generator reaches (measured 16 Dec from `functions.csv` and
`matched.csv`): progress in bytes now needs hand matching, class family by class family.

## Options
1. Resume now; foundation work continues alongside.
2. Resume after a named foundation item.

## Decision
