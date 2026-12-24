# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 16,839 of 48,187 (34.95 %) | 671,364 of 9,316,872 (7.21 %) | 332,800 of 4,691,964 (7.09 %) | 338,564 of 4,624,908 (7.32 %) |
| Omega Ruby v1.4 | 16,836 of 48,187 (34.94 %) | 671,016 of 9,316,920 (7.20 %) | 332,796 of 4,691,972 (7.09 %) | 338,220 of 4,624,948 (7.31 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 14,801 | 307,224 | 3.55 % |
| 65–128 B | 7,518 | 894 | 631,868 | 7.31 % |
| 129–256 B | 7,550 | 735 | 1,272,704 | 14.72 % |
| 257–512 B | 5,912 | 313 | 2,016,398 | 23.32 % |
| 513–1024 B | 2,889 | 55 | 2,000,538 | 23.14 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 27.95 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gauge | open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts | match/short-methods | 2026-12-24 | DllSequence is mostly done; its open shapes, then DllUSSecretBase | [gauge-short-methods.md](claims/gauge-short-methods.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

15 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
