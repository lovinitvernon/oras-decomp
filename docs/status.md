# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,615 of 48,187 (34.48 %) | 650,840 of 9,316,872 (6.99 %) | 332,800 of 4,691,964 (7.09 %) | 318,040 of 4,624,908 (6.88 %) |
| Omega Ruby v1.4 | 16,612 of 48,187 (34.47 %) | 650,492 of 9,316,920 (6.98 %) | 332,796 of 4,691,972 (7.09 %) | 317,696 of 4,624,948 (6.87 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 14,717 | 311,188 | 3.59 % |
| 65–128 B | 7,518 | 802 | 640,124 | 7.39 % |
| 129–256 B | 7,550 | 687 | 1,281,008 | 14.78 % |
| 257–512 B | 5,912 | 313 | 2,016,398 | 23.27 % |
| 513–1024 B | 2,889 | 55 | 2,000,538 | 23.08 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 27.89 % |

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
