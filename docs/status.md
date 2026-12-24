# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,466 of 48,187 (34.17 %) | 634,316 of 9,316,872 (6.81 %) | 331,852 of 4,691,964 (7.07 %) | 302,464 of 4,624,908 (6.54 %) |
| Omega Ruby v1.4 | 16,463 of 48,187 (34.16 %) | 633,968 of 9,316,920 (6.80 %) | 331,848 of 4,691,972 (7.07 %) | 302,120 of 4,624,948 (6.53 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 14,675 | 313,476 | 3.61 % |
| 65–128 B | 7,518 | 747 | 645,164 | 7.43 % |
| 129–256 B | 7,550 | 637 | 1,289,572 | 14.85 % |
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

14 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
