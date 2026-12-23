# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,063 of 48,608 (33.05 %) | 578,640 of 9,316,872 (6.21 %) | 295,992 of 4,691,964 (6.31 %) | 282,648 of 4,624,908 (6.11 %) |
| Omega Ruby v1.4 | 16,060 of 48,608 (33.04 %) | 578,292 of 9,316,920 (6.21 %) | 295,988 of 4,691,972 (6.31 %) | 282,304 of 4,624,948 (6.10 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,345 | 14,493 | 327,114 | 3.74 % |
| 65–128 B | 7,555 | 647 | 658,652 | 7.54 % |
| 129–256 B | 7,581 | 567 | 1,308,518 | 14.97 % |
| 257–512 B | 5,908 | 269 | 2,030,568 | 23.24 % |
| 513–1024 B | 2,889 | 50 | 2,003,804 | 22.93 % |
| 1025 B and up | 1,330 | 37 | 2,409,576 | 27.58 % |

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
