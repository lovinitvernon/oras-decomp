# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,349 of 48,340 (33.82 %) | 617,428 of 9,316,872 (6.63 %) | 327,832 of 4,691,964 (6.99 %) | 289,596 of 4,624,908 (6.26 %) |
| Omega Ruby v1.4 | 16,346 of 48,340 (33.81 %) | 617,080 of 9,316,920 (6.62 %) | 327,828 of 4,691,972 (6.99 %) | 289,252 of 4,624,948 (6.25 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,131 | 14,657 | 316,292 | 3.64 % |
| 65–128 B | 7,523 | 698 | 650,688 | 7.48 % |
| 129–256 B | 7,554 | 593 | 1,298,106 | 14.92 % |
| 257–512 B | 5,913 | 308 | 2,018,678 | 23.20 % |
| 513–1024 B | 2,886 | 52 | 2,000,070 | 22.99 % |
| 1025 B and up | 1,333 | 41 | 2,415,610 | 27.77 % |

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
