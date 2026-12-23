# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,003 of 48,608 (32.92 %) | 570,200 of 9,316,872 (6.12 %) | 288,424 of 4,691,964 (6.15 %) | 281,776 of 4,624,908 (6.09 %) |
| Omega Ruby v1.4 | 16,000 of 48,608 (32.92 %) | 569,852 of 9,316,920 (6.12 %) | 288,420 of 4,691,972 (6.15 %) | 281,432 of 4,624,948 (6.09 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,345 | 14,491 | 327,210 | 3.74 % |
| 65–128 B | 7,555 | 621 | 661,064 | 7.56 % |
| 129–256 B | 7,581 | 535 | 1,314,450 | 15.03 % |
| 257–512 B | 5,908 | 269 | 2,030,568 | 23.22 % |
| 513–1024 B | 2,889 | 50 | 2,003,804 | 22.91 % |
| 1025 B and up | 1,330 | 37 | 2,409,576 | 27.55 % |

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
