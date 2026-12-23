# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,632 of 48,600 (32.16 %) | 538,520 of 9,316,872 (5.78 %) | 282,380 of 4,691,964 (6.02 %) | 256,140 of 4,624,908 (5.54 %) |
| Omega Ruby v1.4 | 15,629 of 48,600 (32.16 %) | 538,172 of 9,316,920 (5.78 %) | 282,376 of 4,691,972 (6.02 %) | 255,796 of 4,624,948 (5.53 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,340 | 14,288 | 335,150 | 3.82 % |
| 65–128 B | 7,548 | 522 | 669,480 | 7.63 % |
| 129–256 B | 7,585 | 479 | 1,324,670 | 15.09 % |
| 257–512 B | 5,908 | 258 | 2,034,492 | 23.18 % |
| 513–1024 B | 2,889 | 48 | 2,004,984 | 22.84 % |
| 1025 B and up | 1,330 | 37 | 2,409,576 | 27.45 % |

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
