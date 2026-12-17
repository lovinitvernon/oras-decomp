# Status

Written by `python -I scripts/status.py` from the ledgers, `docs/claims/` and `docs/decisions/`. Do not edit by hand: change those files and run it again.

## Progress

| Version | Functions | Bytes of code | code.bin bytes | Module bytes |
|---|---:|---:|---:|---:|
| Alpha Sapphire v1.4 | 14,468 of 48,675 (29.72 %) | 256,828 of 9,307,212 (2.76 %) | 113,736 of 4,691,964 (2.42 %) | 143,092 of 4,615,248 (3.10 %) |
| Omega Ruby v1.4 | 14,464 of 48,675 (29.72 %) | 256,788 of 9,307,260 (2.76 %) | 113,704 of 4,691,972 (2.42 %) | 143,084 of 4,615,288 (3.10 %) |

Where the unmatched bytes are (Alpha Sapphire v1.4, by function size):

| Size | Functions | Matched | Unmatched bytes | Share of unmatched |
|---|---:|---:|---:|---:|
| 0–64 B | 23,413 | 14,030 | 347,260 | 3.84 % |
| 65–128 B | 7,717 | 383 | 698,276 | 7.72 % |
| 129–256 B | 7,498 | 45 | 1,387,268 | 15.33 % |
| 257–512 B | 5,837 | 8 | 2,093,768 | 23.13 % |
| 513–1024 B | 2,850 | 1 | 2,016,874 | 22.28 % |
| 1025 B and up | 1,360 | 1 | 2,506,938 | 27.70 % |

## Claims

| Owner | Scope | Branch | Since | Now | File |
|---|---|---|---|---|---|
| Claude | re-record the cycle24 gflnet/GameEvent destructors at the current table; then the internal blockers the evidence allows; then scripts/runner.py runs | match/cycle24-rerecord | 2026-12-16 | PR for the 9; then blocker 5 (NEX delete binding), then runner runs | [claude-cycle24-runner.md](claims/claude-cycle24-runner.md) |
| Gemini | 21 open DIFFER sources (MoveModel, AnimBlendOp*, field::Event…, bics/IsMaskOn) | wip/open-record-anim-dllfield | 2026-12-15 | (not recorded; carried over from docs/research.md when it was split) | [gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |

## Open decisions

None.

9 decided or dropped: see [decisions/](decisions/).

## Blockers and next steps

What stops work: [blockers.md](blockers.md). The automation roadmap's next steps: [foundation.md § Next actions](foundation.md#next-actions). Notes by subsystem or topic: [research.md](research.md).
