# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 14,459 of 48,561 (29.77 %) | 256,572 of 9,307,212 (2.76 %) | 113,480 of 4,691,964 (2.42 %) | 143,092 of 4,615,248 (3.10 %) |
| Omega Ruby v1.4 | 14,455 of 48,561 (29.77 %) | 256,532 of 9,307,260 (2.76 %) | 113,448 of 4,691,972 (2.42 %) | 143,084 of 4,615,288 (3.10 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,339 | 14,021 | 345,672 | 3.82 % |
| 65–128 B | 7,691 | 383 | 695,932 | 7.69 % |
| 129–256 B | 7,473 | 45 | 1,382,884 | 15.28 % |
| 257–512 B | 5,842 | 8 | 2,095,804 | 23.16 % |
| 513–1024 B | 2,854 | 1 | 2,020,326 | 22.32 % |
| 1025 B and up | 1,362 | 1 | 2,510,022 | 27.73 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Claude | docs/ layout only (research.md split into claims/, decisions/, findings/, log/, status.md; startup docs budget); no sources, headers, config or tools | docs/layout | 2026-12-16 | waiting for the maintainer's review; delete this file when merged | [claude-docs-layout.md](claims/claude-docs-layout.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| Where are ORAS tool defects tracked? | maintainer | 2026-12-14 | [0002-where-tool-defects-are-tracked.md](decisions/0002-where-tool-defects-are-tracked.md) |
| File the CRO `.bss` overlap defect upstream? | maintainer | 2026-12-14 | [0003-bss-defect-upstream.md](decisions/0003-bss-defect-upstream.md) |
| Adopt the proposed branch strategy for the tools fork? | maintainer | 2026-12-14 | [0004-tools-fork-branch-strategy.md](decisions/0004-tools-fork-branch-strategy.md) |
| Land the 12 AMX research patches on an eonRS research branch? | eonRS owner | 2026-12-14 | [0007-amx-patches-to-eonrs.md](decisions/0007-amx-patches-to-eonrs.md) |
| Regenerate `functions.csv` with `fix/classify-template-library`? | maintainer | 2026-12-15 | [0008-template-classification-regen.md](decisions/0008-template-classification-regen.md) |
| Resume discretionary matching? | maintainer | 2026-12-16 | [0009-resume-matching.md](decisions/0009-resume-matching.md) |

3 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
