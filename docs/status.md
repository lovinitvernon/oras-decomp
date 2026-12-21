# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 14,686 of 48,825 (30.08 %) | 265,124 of 9,307,212 (2.85 %) | 119,840 of 4,691,964 (2.55 %) | 145,284 of 4,615,248 (3.15 %) |
| Omega Ruby v1.4 | 14,681 of 48,825 (30.07 %) | 265,080 of 9,307,260 (2.85 %) | 119,804 of 4,691,972 (2.55 %) | 145,276 of 4,615,288 (3.15 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,488 | 14,242 | 342,640 | 3.79 % |
| 65–128 B | 7,737 | 385 | 700,008 | 7.74 % |
| 129–256 B | 7,529 | 45 | 1,392,852 | 15.40 % |
| 257–512 B | 5,870 | 10 | 2,104,772 | 23.28 % |
| 513–1024 B | 2,858 | 3 | 2,019,862 | 22.34 % |
| 1025 B and up | 1,343 | 1 | 2,481,954 | 27.45 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May a function use `set=fpreg` when it copies no floats? | maintainer | 2026-12-21 | [0010-fpreg-without-float-copies.md](decisions/0010-fpreg-without-float-copies.md) |

9 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
