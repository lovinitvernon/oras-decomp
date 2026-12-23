# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,228 of 48,608 (33.39 %) | 598,988 of 9,316,872 (6.43 %) | 312,580 of 4,691,964 (6.66 %) | 286,408 of 4,624,908 (6.19 %) |
| Omega Ruby v1.4 | 16,225 of 48,608 (33.38 %) | 598,640 of 9,316,920 (6.43 %) | 312,576 of 4,691,972 (6.66 %) | 286,064 of 4,624,948 (6.19 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,345 | 14,600 | 322,346 | 3.70 % |
| 65–128 B | 7,555 | 666 | 657,148 | 7.54 % |
| 129–256 B | 7,581 | 571 | 1,307,654 | 15.00 % |
| 257–512 B | 5,908 | 303 | 2,017,888 | 23.15 % |
| 513–1024 B | 2,889 | 51 | 2,003,272 | 22.98 % |
| 1025 B and up | 1,330 | 37 | 2,409,576 | 27.64 % |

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
