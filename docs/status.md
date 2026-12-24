# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 17,212 of 48,187 (35.72 %) | 696,360 of 9,316,872 (7.47 %) | 335,476 of 4,691,964 (7.15 %) | 360,884 of 4,624,908 (7.80 %) |
| Omega Ruby v1.4 | 17,209 of 48,187 (35.71 %) | 696,012 of 9,316,920 (7.47 %) | 335,472 of 4,691,972 (7.15 %) | 360,540 of 4,624,948 (7.80 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 22,985 | 15,005 | 298,740 | 3.47 % |
| 65–128 B | 7,518 | 1,063 | 615,356 | 7.14 % |
| 129–256 B | 7,550 | 735 | 1,272,704 | 14.76 % |
| 257–512 B | 5,912 | 313 | 2,016,398 | 23.39 % |
| 513–1024 B | 2,889 | 55 | 2,000,538 | 23.21 % |
| 1025 B and up | 1,333 | 41 | 2,416,776 | 28.04 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Gauge | open functions up to 128 bytes without a recorded try in DllSequence, DllUSSecretBase, DllSangoZukan, DllSparring, DllPokeList and DllBattleMatch; later all of DllNuts | match/short-methods | 2026-12-24 | the short functions of these modules are done as far as they go (open ones below), and so are the rules of DllNuts (docs/findings/berry-picker.md); next the longer functions of DllNuts | [gauge-short-methods.md](claims/gauge-short-methods.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

| Question | Who decides | Raised | File |
|---|---|---|---|
| May the state byte of NEX's lock be declared `volatile`? | maintainer | 2026-12-22 | [0011-volatile-lock-state.md](decisions/0011-volatile-lock-state.md) |

15 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](../scripts/foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
