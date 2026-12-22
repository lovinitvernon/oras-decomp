# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,076 of 48,857 (30.86 %) | 425,076 of 9,307,212 (4.57 %) | 261,548 of 4,691,964 (5.57 %) | 163,528 of 4,615,248 (3.54 %) |
| Omega Ruby v1.4 | 15,075 of 48,857 (30.86 %) | 425,072 of 9,307,260 (4.57 %) | 261,544 of 4,691,972 (5.57 %) | 163,528 of 4,615,288 (3.54 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,519 | 14,249 | 342,676 | 3.86 % |
| 65–128 B | 7,737 | 432 | 695,768 | 7.83 % |
| 129–256 B | 7,529 | 191 | 1,367,448 | 15.40 % |
| 257–512 B | 5,873 | 134 | 2,064,024 | 23.24 % |
| 513–1024 B | 2,856 | 33 | 1,992,386 | 22.43 % |
| 1025 B and up | 1,343 | 37 | 2,419,834 | 27.24 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |
| May the checker accept a call to a one-instruction function that the game has no copy of? | maintainer | 2026-12-22 | [0012-setters-only-inlined-by-the-linker.md](decisions/0012-setters-only-inlined-by-the-linker.md) |

10 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
