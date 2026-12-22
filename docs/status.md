# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,533 of 48,874 (31.78 %) | 517,128 of 9,316,872 (5.55 %) | 275,540 of 4,691,964 (5.87 %) | 241,588 of 4,624,908 (5.22 %) |
| Omega Ruby v1.4 | 15,530 of 48,874 (31.78 %) | 516,780 of 9,316,920 (5.55 %) | 275,536 of 4,691,972 (5.87 %) | 241,244 of 4,624,948 (5.22 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,522 | 14,259 | 342,232 | 3.89 % |
| 65–128 B | 7,622 | 508 | 677,776 | 7.70 % |
| 129–256 B | 7,644 | 472 | 1,336,628 | 15.19 % |
| 257–512 B | 5,891 | 212 | 2,044,424 | 23.23 % |
| 513–1024 B | 2,856 | 45 | 1,984,870 | 22.56 % |
| 1025 B and up | 1,339 | 37 | 2,413,814 | 27.43 % |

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
