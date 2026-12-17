---
status: decided
decider: maintainer
raised: 2026-12-14
raised_by: Claude (lane R)
decided: 2026-12-16
---
# File the CRO `.bss` overlap defect upstream?

## Context
Generic to the CRO format, fixed in our fork (pinned since `1c9c042`), not filed upstream
because it needs authorization ([../findings/tools-defects.md](../findings/tools-defects.md),
[../findings/tools-fork-policy.md](../findings/tools-fork-policy.md)).

## Options
1. File it on `ShiromiyaG/matching-decomp-tools` with the synthetic tests.
2. Keep it in our fork only.

## Recommendation (plain language)
**Yes, file it upstream (option 1), but it is not urgent.** The problem is already fixed in our
own copy of the tools, so nothing in this project waits on it. Filing it only helps the people
who maintain the original tools, and it costs one short public issue with test cases that
contain no game data. If you prefer not to post anything public, option 2 is also safe: our
work is unaffected either way.

## Decision
Option 1, approved by the user on 16 Dec 2026: file it upstream with the synthetic tests,
at low priority; it must not delay development.
