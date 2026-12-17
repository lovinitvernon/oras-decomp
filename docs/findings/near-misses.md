# Near misses every script has tried (16 Dec 2026)

`scripts/runner.py status` lists 41 open functions within 4 words that permutation and the
templates did not close (`build/as-v1.4/runner/needs-local-ai.txt`). Grouped by shape before any
AI-assisted attempt, so one answer can serve a group:

| Group | Count | Where | Note |
|---|---:|---|---|
| NEX deleting destructors (`nn::nex::…` slot 1, 16 B) | 16 | code.bin, DllGts, DllBattleMatch, DllField, DllBattleVideoPlayer | the delete call; 1 matched with the binding, the rest the kept-store shape ([nex-root-object-delete.md](nex-root-object-delete.md)) |
| `xy_system::sequence::Command*` slot 2 | 4 | DllSequence | one family (`CommandCreateLight`, `MoveCameraAbs/Rel`, `PlayAnimation`): one family packet |
| `netapp::battle_match::proc::Proc*` slots 5/6 | 4 | DllBattleMatch | one family: one family packet |
| complete destructors, 36 B | 4 | DllVSDemo ×2, DllUSSecretBase, code.bin `JobTerminate` | the open D0/`r0`-vtable scheduling difference ([../foundation.md § Next actions](../foundation.md#next-actions)) |
| `field::mmodel` move codes, 12 B | 2 | DllField | one family |
| unnamed or single | 11 | various | individually |

Next, cheapest first: one `tools/local/packets.py --family <class>` per family above, not per
function; the NEX group waits on the flag question.
