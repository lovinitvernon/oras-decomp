# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,447 of 48,187 (34.13 %) | 632,700 of 9,316,872 (6.79 %) | 331,676 of 4,691,964 (7.07 %) | 301,024 of 4,624,908 (6.51 %) |
| Omega Ruby v1.4 | 16,444 of 48,187 (34.13 %) | 632,352 of 9,316,920 (6.79 %) | 331,672 of 4,691,972 (7.07 %) | 300,680 of 4,624,948 (6.50 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 14,670 | 313,696 | 3.61 % |
| 65–128 B | 7,518 | 734 | 646,412 | 7.44 % |
| 129–256 B | 7,550 | 636 | 1,289,720 | 14.85 % |
| 257–512 B | 5,912 | 311 | 2,017,030 | 23.23 % |
| 513–1024 B | 2,889 | 55 | 2,000,538 | 23.04 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 27.83 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |
| May the checker accept a call that the linker replaced with one VFP load or store? | maintainer | 2026-12-24 | [0015-inlined-vfp-instructions.md](decisions/0015-inlined-vfp-instructions.md) |

13 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
