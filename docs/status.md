# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,627 of 48,597 (32.16 %) | 537,424 of 9,316,872 (5.77 %) | 281,976 of 4,691,964 (6.01 %) | 255,448 of 4,624,908 (5.52 %) |
| Omega Ruby v1.4 | 15,624 of 48,597 (32.15 %) | 537,076 of 9,316,920 (5.76 %) | 281,972 of 4,691,972 (6.01 %) | 255,104 of 4,624,948 (5.52 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,339 | 14,287 | 335,150 | 3.82 % |
| 65–128 B | 7,548 | 522 | 669,480 | 7.63 % |
| 129–256 B | 7,584 | 478 | 1,324,670 | 15.09 % |
| 257–512 B | 5,906 | 255 | 2,035,020 | 23.18 % |
| 513–1024 B | 2,890 | 48 | 2,005,552 | 22.84 % |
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
