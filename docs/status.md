# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,266 of 48,874 (31.24 %) | 463,132 of 9,307,212 (4.98 %) | 270,048 of 4,691,964 (5.76 %) | 193,084 of 4,615,248 (4.18 %) |
| Omega Ruby v1.4 | 15,265 of 48,874 (31.23 %) | 463,128 of 9,307,260 (4.98 %) | 270,044 of 4,691,972 (5.76 %) | 193,084 of 4,615,288 (4.18 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,522 | 14,258 | 342,292 | 3.87 % |
| 65–128 B | 7,737 | 480 | 690,932 | 7.81 % |
| 129–256 B | 7,529 | 288 | 1,350,492 | 15.27 % |
| 257–512 B | 5,891 | 158 | 2,061,680 | 23.31 % |
| 513–1024 B | 2,856 | 45 | 1,984,870 | 22.44 % |
| 1025 B and up | 1,339 | 37 | 2,413,814 | 27.29 % |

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
