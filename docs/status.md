# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 25,961 of 48,505 (53.52 %) | 2,022,836 of 9,320,200 (21.70 %) | 650,568 of 4,691,964 (13.87 %) | 1,372,268 of 4,628,236 (29.65 %) |
| Omega Ruby v1.4 | 25,954 of 48,505 (53.51 %) | 2,021,356 of 9,320,248 (21.69 %) | 650,384 of 4,691,972 (13.86 %) | 1,370,972 of 4,628,276 (29.62 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,289 | 18,339 | 168,072 | 2.30 % |
| 65–128 B | 7,518 | 3,465 | 390,528 | 5.35 % |
| 129–256 B | 7,559 | 2,439 | 966,572 | 13.25 % |
| 257–512 B | 5,930 | 1,003 | 1,788,858 | 24.51 % |
| 513–1024 B | 2,876 | 647 | 1,604,882 | 21.99 % |
| 1025 B and up | 1,333 | 68 | 2,378,452 | 32.59 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Cipher | the open functions of DllBattle (2,636 without import stubs, on 27 December), and main-program functions one of them needs | match/dllbattle | 2026-12-27 | the event handlers and their relatives, then the larger functions class by class | [cipher-dllbattle.md](claims/cipher-dllbattle.md) |
| Gauge | the open functions of DllField (2,810, 849 KB on 27 December), and main-program functions one of them needs | match/short-methods | 2026-12-27 | groups with the same code and the second copies of virtual methods first, then the larger functions class by class | [gauge-dllfield.md](claims/gauge-dllfield.md) |
| Gauge | open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts and DllTitle | match/short-methods | 2026-12-24 | the longer functions of DllNuts, smallest first; later the title screen's main step 0x18184 and its set-up 0x175D8 (open ones below) | [gauge-short-methods.md](claims/gauge-short-methods.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

15 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
