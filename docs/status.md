# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 17,044 of 48,187 (35.37 %) | 686,968 of 9,316,872 (7.37 %) | 332,800 of 4,691,964 (7.09 %) | 354,168 of 4,624,908 (7.66 %) |
| Omega Ruby v1.4 | 17,041 of 48,187 (35.36 %) | 686,620 of 9,316,920 (7.37 %) | 332,796 of 4,691,972 (7.09 %) | 353,824 of 4,624,948 (7.65 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 14,885 | 303,468 | 3.52 % |
| 65–128 B | 7,518 | 1,015 | 620,020 | 7.18 % |
| 129–256 B | 7,550 | 735 | 1,272,704 | 14.75 % |
| 257–512 B | 5,912 | 313 | 2,016,398 | 23.37 % |
| 513–1024 B | 2,889 | 55 | 2,000,538 | 23.18 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 28.00 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gauge | open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts | match/short-methods | 2026-12-24 | DllSequence, DllPokeList, DllUSSecretBase, DllSangoZukan and DllSparring are mostly done; then DllBattleMatch and DllNuts | [gauge-short-methods.md](claims/gauge-short-methods.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

15 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
