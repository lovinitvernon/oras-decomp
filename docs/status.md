# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,164 of 48,871 (31.03 %) | 442,092 of 9,307,212 (4.75 %) | 263,828 of 4,691,964 (5.62 %) | 178,264 of 4,615,248 (3.86 %) |
| Omega Ruby v1.4 | 15,163 of 48,871 (31.03 %) | 442,088 of 9,307,260 (4.75 %) | 263,824 of 4,691,972 (5.62 %) | 178,264 of 4,615,288 (3.86 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,521 | 14,250 | 342,740 | 3.87 % |
| 65–128 B | 7,736 | 446 | 694,224 | 7.83 % |
| 129–256 B | 7,529 | 252 | 1,356,040 | 15.30 % |
| 257–512 B | 5,889 | 145 | 2,066,080 | 23.31 % |
| 513–1024 B | 2,857 | 34 | 1,992,222 | 22.47 % |
| 1025 B and up | 1,339 | 37 | 2,413,814 | 27.23 % |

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
