# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,088 of 48,857 (30.88 %) | 427,356 of 9,307,212 (4.59 %) | 263,828 of 4,691,964 (5.62 %) | 163,528 of 4,615,248 (3.54 %) |
| Omega Ruby v1.4 | 15,087 of 48,857 (30.88 %) | 427,352 of 9,307,260 (4.59 %) | 263,824 of 4,691,972 (5.62 %) | 163,528 of 4,615,288 (3.54 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,519 | 14,250 | 342,640 | 3.86 % |
| 65–128 B | 7,737 | 432 | 695,768 | 7.84 % |
| 129–256 B | 7,529 | 202 | 1,365,204 | 15.37 % |
| 257–512 B | 5,873 | 134 | 2,064,024 | 23.24 % |
| 513–1024 B | 2,856 | 33 | 1,992,386 | 22.44 % |
| 1025 B and up | 1,343 | 37 | 2,419,834 | 27.25 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

11 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
