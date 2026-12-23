# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,076 of 48,608 (33.07 %) | 582,232 of 9,316,872 (6.25 %) | 299,584 of 4,691,964 (6.39 %) | 282,648 of 4,624,908 (6.11 %) |
| Omega Ruby v1.4 | 16,073 of 48,608 (33.07 %) | 581,884 of 9,316,920 (6.25 %) | 299,580 of 4,691,972 (6.38 %) | 282,304 of 4,624,948 (6.10 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,345 | 14,493 | 327,114 | 3.75 % |
| 65–128 B | 7,555 | 647 | 658,652 | 7.54 % |
| 129–256 B | 7,581 | 570 | 1,307,890 | 14.97 % |
| 257–512 B | 5,908 | 279 | 2,027,604 | 23.21 % |
| 513–1024 B | 2,889 | 50 | 2,003,804 | 22.94 % |
| 1025 B and up | 1,330 | 37 | 2,409,576 | 27.59 % |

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
