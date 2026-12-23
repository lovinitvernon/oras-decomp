# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,676 of 48,606 (32.25 %) | 545,384 of 9,316,872 (5.85 %) | 285,096 of 4,691,964 (6.08 %) | 260,288 of 4,624,908 (5.63 %) |
| Omega Ruby v1.4 | 15,673 of 48,606 (32.24 %) | 545,036 of 9,316,920 (5.85 %) | 285,092 of 4,691,972 (6.08 %) | 259,944 of 4,624,948 (5.62 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,344 | 14,298 | 334,874 | 3.82 % |
| 65–128 B | 7,554 | 540 | 668,548 | 7.62 % |
| 129–256 B | 7,581 | 488 | 1,322,290 | 15.07 % |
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
