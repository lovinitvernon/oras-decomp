# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,355 of 48,187 (33.94 %) | 618,264 of 9,316,872 (6.64 %) | 328,668 of 4,691,964 (7.00 %) | 289,596 of 4,624,908 (6.26 %) |
| Omega Ruby v1.4 | 16,352 of 48,187 (33.93 %) | 617,916 of 9,316,920 (6.63 %) | 328,664 of 4,691,972 (7.00 %) | 289,252 of 4,624,948 (6.25 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 14,659 | 314,268 | 3.61 % |
| 65–128 B | 7,518 | 699 | 650,044 | 7.47 % |
| 129–256 B | 7,550 | 595 | 1,297,044 | 14.91 % |
| 257–512 B | 5,912 | 309 | 2,017,822 | 23.20 % |
| 513–1024 B | 2,889 | 52 | 2,002,654 | 23.02 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 27.78 % |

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
