# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,043 of 48,857 (30.79 %) | 420,012 of 9,307,212 (4.51 %) | 256,484 of 4,691,964 (5.47 %) | 163,528 of 4,615,248 (3.54 %) |
| Omega Ruby v1.4 | 15,042 of 48,857 (30.79 %) | 420,008 of 9,307,260 (4.51 %) | 256,480 of 4,691,972 (5.47 %) | 163,528 of 4,615,288 (3.54 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,519 | 14,247 | 342,796 | 3.86 % |
| 65–128 B | 7,737 | 426 | 696,464 | 7.84 % |
| 129–256 B | 7,529 | 166 | 1,371,696 | 15.43 % |
| 257–512 B | 5,873 | 134 | 2,064,024 | 23.22 % |
| 513–1024 B | 2,856 | 33 | 1,992,386 | 22.42 % |
| 1025 B and up | 1,343 | 37 | 2,419,834 | 27.23 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

10 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
