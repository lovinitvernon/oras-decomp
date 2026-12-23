# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,332 of 48,353 (33.78 %) | 614,600 of 9,316,872 (6.60 %) | 325,004 of 4,691,964 (6.93 %) | 289,596 of 4,624,908 (6.26 %) |
| Omega Ruby v1.4 | 16,329 of 48,353 (33.77 %) | 614,252 of 9,316,920 (6.59 %) | 325,000 of 4,691,972 (6.93 %) | 289,252 of 4,624,948 (6.25 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,144 | 14,651 | 316,722 | 3.64 % |
| 65–128 B | 7,524 | 696 | 650,950 | 7.48 % |
| 129–256 B | 7,553 | 587 | 1,299,094 | 14.93 % |
| 257–512 B | 5,913 | 305 | 2,019,826 | 23.21 % |
| 513–1024 B | 2,886 | 52 | 2,000,070 | 22.98 % |
| 1025 B and up | 1,333 | 41 | 2,415,610 | 27.76 % |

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
