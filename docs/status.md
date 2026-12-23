# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,392 of 48,187 (34.02 %) | 622,532 of 9,316,872 (6.68 %) | 331,676 of 4,691,964 (7.07 %) | 290,856 of 4,624,908 (6.29 %) |
| Omega Ruby v1.4 | 16,389 of 48,187 (34.01 %) | 622,184 of 9,316,920 (6.68 %) | 331,672 of 4,691,972 (7.07 %) | 290,512 of 4,624,948 (6.28 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 14,665 | 313,944 | 3.61 % |
| 65–128 B | 7,518 | 717 | 648,312 | 7.46 % |
| 129–256 B | 7,550 | 608 | 1,294,832 | 14.89 % |
| 257–512 B | 5,912 | 309 | 2,017,822 | 23.21 % |
| 513–1024 B | 2,889 | 52 | 2,002,654 | 23.03 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 27.80 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |
| May the check confirm a word that a module takes from another program? | maintainer | 2026-12-23 | [0014-words-from-another-module.md](decisions/0014-words-from-another-module.md) |

12 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
