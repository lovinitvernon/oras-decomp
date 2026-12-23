# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,558 of 48,874 (31.83 %) | 526,348 of 9,316,872 (5.65 %) | 278,140 of 4,691,964 (5.93 %) | 248,208 of 4,624,908 (5.37 %) |
| Omega Ruby v1.4 | 15,555 of 48,874 (31.83 %) | 526,000 of 9,316,920 (5.65 %) | 278,136 of 4,691,972 (5.93 %) | 247,864 of 4,624,948 (5.36 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,522 | 14,259 | 342,232 | 3.89 % |
| 65–128 B | 7,622 | 508 | 677,776 | 7.71 % |
| 129–256 B | 7,644 | 472 | 1,336,628 | 15.21 % |
| 257–512 B | 5,891 | 237 | 2,035,204 | 23.15 % |
| 513–1024 B | 2,856 | 45 | 1,984,870 | 22.58 % |
| 1025 B and up | 1,339 | 37 | 2,413,814 | 27.46 % |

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
