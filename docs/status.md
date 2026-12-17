# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 14,459 of 48,675 (29.71 %) | 256,572 of 9,307,212 (2.76 %) | 113,480 of 4,691,964 (2.42 %) | 143,092 of 4,615,248 (3.10 %) |
| Omega Ruby v1.4 | 14,455 of 48,675 (29.70 %) | 256,532 of 9,307,260 (2.76 %) | 113,448 of 4,691,972 (2.42 %) | 143,084 of 4,615,288 (3.10 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,413 | 14,021 | 347,516 | 3.84 % |
| 65–128 B | 7,717 | 383 | 698,276 | 7.72 % |
| 129–256 B | 7,498 | 45 | 1,387,268 | 15.33 % |
| 257–512 B | 5,837 | 8 | 2,093,768 | 23.13 % |
| 513–1024 B | 2,850 | 1 | 2,016,874 | 22.28 % |
| 1025 B and up | 1,360 | 1 | 2,506,938 | 27.70 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Claude (Foundation implementation completion) | config/as-v1.4 and or-v1.4 function tables (F6 corrections), then decision 0008 (template-class library relabel) | tables/f6-verified | 2026-12-16 | F6 PR open for review; then decision 0008 | [claude-f6-tables.md](claims/claude-f6-tables.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

None.

9 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
