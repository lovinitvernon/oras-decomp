# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,620 of 48,597 (32.14 %) | 533,904 of 9,316,872 (5.73 %) | 281,004 of 4,691,964 (5.99 %) | 252,900 of 4,624,908 (5.47 %) |
| Omega Ruby v1.4 | 15,617 of 48,597 (32.14 %) | 533,556 of 9,316,920 (5.73 %) | 281,000 of 4,691,972 (5.99 %) | 252,556 of 4,624,948 (5.46 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,339 | 14,287 | 335,150 | 3.82 % |
| 65–128 B | 7,548 | 522 | 669,480 | 7.62 % |
| 129–256 B | 7,584 | 478 | 1,324,670 | 15.08 % |
| 257–512 B | 5,906 | 251 | 2,036,800 | 23.19 % |
| 513–1024 B | 2,890 | 45 | 2,007,292 | 22.85 % |
| 1025 B and up | 1,330 | 37 | 2,409,576 | 27.43 % |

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
