# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,947 of 48,608 (32.81 %) | 560,716 of 9,316,872 (6.02 %) | 287,400 of 4,691,964 (6.13 %) | 273,316 of 4,624,908 (5.91 %) |
| Omega Ruby v1.4 | 15,944 of 48,608 (32.80 %) | 560,368 of 9,316,920 (6.01 %) | 287,396 of 4,691,972 (6.13 %) | 272,972 of 4,624,948 (5.90 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,345 | 14,491 | 327,210 | 3.74 % |
| 65–128 B | 7,555 | 615 | 661,796 | 7.56 % |
| 129–256 B | 7,581 | 489 | 1,322,090 | 15.10 % |
| 257–512 B | 5,908 | 265 | 2,031,680 | 23.20 % |
| 513–1024 B | 2,889 | 50 | 2,003,804 | 22.88 % |
| 1025 B and up | 1,330 | 37 | 2,409,576 | 27.52 % |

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
