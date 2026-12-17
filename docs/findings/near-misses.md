# Near misses every script has tried (16 Dec 2026)

`scripts/runner.py status` lists 41 open functions within 4 words that permutation and the
templates did not close (`build/as-v1.4/runner/needs-local-ai.txt`). Grouped by shape before any
AI-assisted attempt, so one answer can serve a group:

| Group | Count | Where | Note |
|---|---:|---|---|
| NEX deleting destructors (`nn::nex::…` slot 1, 16 B) | 16 | code.bin, DllGts, DllBattleMatch, DllField, DllBattleVideoPlayer | 6 matched (the binding, then base-destructor D0s); the rest the kept-store shape ([nex-root-object-delete.md](nex-root-object-delete.md)) |
| `xy_system::sequence::Command*` slot 2 | 4 | DllSequence | one family (`CommandCreateLight`, `MoveCameraAbs/Rel`, `PlayAnimation`): one family packet |
| `netapp::battle_match::proc::Proc*` slots 5/6 | 4 | DllBattleMatch | one family: one family packet |
| complete destructors, 36 B | 4 | DllVSDemo ×2, DllUSSecretBase, code.bin `JobTerminate` | the open D0/`r0`-vtable scheduling difference ([../foundation.md § Next actions](../../scripts/foundation.md#next-actions)) |
| `field::mmodel` move codes, 12 B | 2 | DllField | one family |
| unnamed or single | 11 | various | individually |

Packets (16 Dec, `tools/local/packets.py --list`, the near misses first, then the smallest open
functions of the same slot in the family, 10 each): `family-sequence`, `family-battle_match`,
`family-mmodel` under `build/as-v1.4/packets/`; answers come back with `scripts/runner.py import`.
The NEX group waits on the flag question.
