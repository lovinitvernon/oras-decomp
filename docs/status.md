# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 17,287 of 48,187 (35.87 %) | 701,984 of 9,316,872 (7.53 %) | 335,476 of 4,691,964 (7.15 %) | 366,508 of 4,624,908 (7.92 %) |
| Omega Ruby v1.4 | 17,284 of 48,187 (35.87 %) | 701,636 of 9,316,920 (7.53 %) | 335,472 of 4,691,972 (7.15 %) | 366,164 of 4,624,948 (7.92 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 15,052 | 297,176 | 3.45 % |
| 65–128 B | 7,518 | 1,079 | 613,852 | 7.13 % |
| 129–256 B | 7,550 | 744 | 1,271,136 | 14.76 % |
| 257–512 B | 5,912 | 316 | 2,015,410 | 23.39 % |
| 513–1024 B | 2,889 | 55 | 2,000,538 | 23.22 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 28.05 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gauge | open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts and DllTitle | match/short-methods | 2026-12-24 | the first round of DllTitle is done (open ones below); next the longer functions of DllNuts, then the movie scene of DllTitle | [gauge-short-methods.md](claims/gauge-short-methods.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

15 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
