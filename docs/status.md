# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 17,302 of 48,187 (35.91 %) | 705,904 of 9,316,872 (7.58 %) | 335,476 of 4,691,964 (7.15 %) | 370,428 of 4,624,908 (8.01 %) |
| Omega Ruby v1.4 | 17,299 of 48,187 (35.90 %) | 705,556 of 9,316,920 (7.57 %) | 335,472 of 4,691,972 (7.15 %) | 370,084 of 4,624,948 (8.00 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 15,052 | 297,176 | 3.45 % |
| 65–128 B | 7,518 | 1,079 | 613,852 | 7.13 % |
| 129–256 B | 7,550 | 752 | 1,269,708 | 14.75 % |
| 257–512 B | 5,912 | 323 | 2,012,918 | 23.38 % |
| 513–1024 B | 2,889 | 55 | 2,000,538 | 23.23 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 28.07 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gauge | open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts and DllTitle | match/short-methods | 2026-12-24 | the longer functions of DllNuts, smallest first; later the title screen's main step 0x18184 and its set-up 0x175D8 (open ones below) | [gauge-short-methods.md](claims/gauge-short-methods.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

15 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
