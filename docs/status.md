# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,413 of 48,187 (34.06 %) | 624,832 of 9,316,872 (6.71 %) | 331,676 of 4,691,964 (7.07 %) | 293,156 of 4,624,908 (6.34 %) |
| Omega Ruby v1.4 | 16,410 of 48,187 (34.05 %) | 624,484 of 9,316,920 (6.70 %) | 331,672 of 4,691,972 (7.07 %) | 292,812 of 4,624,948 (6.33 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 14,670 | 313,696 | 3.61 % |
| 65–128 B | 7,518 | 729 | 646,936 | 7.44 % |
| 129–256 B | 7,550 | 612 | 1,294,156 | 14.89 % |
| 257–512 B | 5,912 | 309 | 2,017,822 | 23.21 % |
| 513–1024 B | 2,889 | 52 | 2,002,654 | 23.04 % |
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
