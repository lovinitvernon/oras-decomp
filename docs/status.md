# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 15,333 of 48,874 (31.37 %) | 474,888 of 9,316,872 (5.10 %) | 272,640 of 4,691,964 (5.81 %) | 202,248 of 4,624,908 (4.37 %) |
| Omega Ruby v1.4 | 15,332 of 48,874 (31.37 %) | 474,884 of 9,316,920 (5.10 %) | 272,636 of 4,691,972 (5.81 %) | 202,248 of 4,624,948 (4.37 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,522 | 14,258 | 342,292 | 3.87 % |
| 65–128 B | 7,622 | 494 | 679,300 | 7.68 % |
| 129–256 B | 7,644 | 341 | 1,360,028 | 15.38 % |
| 257–512 B | 5,891 | 158 | 2,061,680 | 23.32 % |
| 513–1024 B | 2,856 | 45 | 1,984,870 | 22.45 % |
| 1025 B and up | 1,339 | 37 | 2,413,814 | 27.30 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |
| May the check accept a pool word whose value the linker fixed without a relocation? | maintainer | 2026-12-22 | [0013-words-fixed-by-the-linker.md](decisions/0013-words-fixed-by-the-linker.md) |

11 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
