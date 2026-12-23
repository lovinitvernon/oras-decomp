# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,672 of 48,606 (32.24 %) | 544,960 of 9,316,872 (5.85 %) | 284,788 of 4,691,964 (6.07 %) | 260,172 of 4,624,908 (5.63 %) |
| Omega Ruby v1.4 | 15,669 of 48,606 (32.24 %) | 544,612 of 9,316,920 (5.85 %) | 284,784 of 4,691,972 (6.07 %) | 259,828 of 4,624,948 (5.62 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,344 | 14,297 | 334,910 | 3.82 % |
| 65–128 B | 7,554 | 539 | 668,628 | 7.62 % |
| 129–256 B | 7,581 | 486 | 1,322,598 | 15.08 % |
| 257–512 B | 5,908 | 263 | 2,032,396 | 23.17 % |
| 513–1024 B | 2,889 | 50 | 2,003,804 | 22.84 % |
| 1025 B and up | 1,330 | 37 | 2,409,576 | 27.47 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

12 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
