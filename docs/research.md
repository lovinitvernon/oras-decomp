# Research index

Look up your subsystem or topic and open only the files in its row. Nothing here is startup
reading. When you add a note, add its row; do not write findings into this file.

**Kinds of note**: active work is in [claims/](claims/) (listed in [status.md](status.md));
verified facts in [findings/](findings/); questions for the maintainer in
[decisions/](decisions/); what stops work in [blockers.md](blockers.md); finished reports and
old baselines in [log/](log/). The rules for evidence: [evidence.md](findings/evidence.md).

## By subsystem

| Subsystem | Notes |
|---|---|
| A Pokemon in battle: what the game remembers about it, in plain words (DllBattle) | [findings/battle-pokemon.md](findings/battle-pokemon.md) |
| Field movement models: `MoveModel`, `MoveModelBase`, `DrawCodeBase` (DllField) | [findings/movemodel.md](findings/movemodel.md) |
| Class families and batches: `ICommand`, `MoveCodeBase`, `SaveDataInterface`, `gfl::base::Thread` | [findings/class-backlog.md](findings/class-backlog.md) |
| Record collection (Cycle 12) | [cycle12_record_decomp.md](log/cycle12_record_decomp.md) |
| Open `DIFFER` sources: lane A (anim blend, `field::Event…`, bit masks) | [findings/open-lane-a.md](findings/open-lane-a.md); claim [claims/gemini-lane-a-wip.md](claims/gemini-lane-a-wip.md) |
| NEX memory: `RootObject::operator delete`, the kept-store destructors | [findings/nex-root-object-delete.md](findings/nex-root-object-delete.md) |
| NEX maps and sets: `MemAllocator`, the library's tree functions | [findings/nex-containers.md](findings/nex-containers.md) |
| `PseudoGlobalVariable` and `TransVec`, two templates | [findings/nex-globals.md](findings/nex-globals.md) |
| NEX remote calls: the 95 functions that send, and what their source must look like | [findings/nex-protocol-calls.md](findings/nex-protocol-calls.md) |
| NEX replies: the dispatchers and the functions that read a call's results | [findings/nex-replies.md](findings/nex-replies.md) |
| Trainers with a 3D model in battle: proposed names (not in `symbols.txt`) | [findings/trainer-models.md](findings/trainer-models.md) |
| Calls the linker replaced: the sign, the search, the battle's event handlers | [findings/inlined-calls.md](findings/inlined-calls.md) |
| The compiler's fill and copy helpers | [findings/copy-helpers.md](findings/copy-helpers.md) |
| Pages and parts of `DllField`: how requests, state steps and shared steps were written | [findings/field-pages.md](findings/field-pages.md) |
| Steps the compiler expanded: what their form changes (constants in registers, stores, tail calls) | [findings/expanded-steps.md](findings/expanded-steps.md) |
| `0x005147BC` x 5, a sliding-window power function (open), and where `nop` comes from | [findings/window-power.md](findings/window-power.md) |
| Functions with a jump table (`switch`): forms that match, open ones | [findings/switch-tables.md](findings/switch-tables.md) |
| Copies every module carries: float globals, settings, the `nn::ro` control function | [findings/module-copies.md](findings/module-copies.md) |
| Script bytecode (AMX), eonRS | [log/cycles.md](log/cycles.md) (Cycles 1–11); [foundation.md § AMX research](../scripts/foundation.md#amx-research-recovered-16-dec-2026); [decisions/0007](decisions/0007-amx-patches-to-eonrs.md) |

## By topic

| Topic | Notes |
|---|---|
| Compiler idioms (`IsOn`, `IsMaskOn`, relative offsets, the open `bics` pattern) | [findings/compiler-idioms.md](findings/compiler-idioms.md); techniques with examples: [tricks.md](findings/tricks.md) |
| Compiler build and flags on large functions (open) | [findings/compiler-proof.md](findings/compiler-proof.md) |
| Functions given up on | [skipped.md](findings/skipped.md) |
| Near misses every script tried, by group | [findings/near-misses.md](findings/near-misses.md) |
| RTTI: what the tools missed and recover | [findings/rtti.md](findings/rtti.md); the migration: [log/2026-12-15-rtti-migration.md](log/2026-12-15-rtti-migration.md) |
| Class names and aliases (plan; carried out in `152fa68`) | [findings/class-name-migration.md](findings/class-name-migration.md) |
| Function boundaries, Ghidra, the inventory audit | [findings/function-boundaries.md](findings/function-boundaries.md); second functions inside one row: [findings/second-functions-in-rows.md](findings/second-functions-in-rows.md) |
| Tool defects and the tools fork | [findings/tools-defects.md](findings/tools-defects.md), [findings/tools-fork-policy.md](findings/tools-fork-policy.md); its questions: [decisions/](decisions/) |
| Automation roadmap (capabilities C1–C19, checklist, next actions) | [foundation.md](../scripts/foundation.md) (large: jump to the section you need) |
| Platform roadmap: matching lanes, blockers by dependency, efficiency, dataset, CI, public reporting (R1–R6, measured thresholds) | [findings/platform-roadmap.md](findings/platform-roadmap.md); claim server matrix: [server/PLATFORM.md](../server/PLATFORM.md) |
| Verify host isolation: an isolated compiler worker (Windows Sandbox) instead of permissions across the PC; what ARMCC 4.1 needs, options, tests before public submissions | [findings/compiler-worker.md](findings/compiler-worker.md) |
| Maintainer commands; the contributor site | [commands.md](../scripts/commands.md); [CONTRIBUTOR_SITE.md](../.github/CONTRIBUTOR_SITE.md) |
| History: every cycle in order; old baselines and plans | [log/cycles.md](log/cycles.md), [log/](log/) |

## Provenance

Until 16 Dec 2026 this file held all research notes in one 727-line page, which every agent
loaded at startup. Each of its sections was moved, text unchanged but for links; the original
is in git as `15ffcc1:docs/research.md`.

| Old section | Now |
|---|---|
| Scope; Progress is counted in steps; Evidence a finding needs | [evidence.md](findings/evidence.md) |
| Latest verified baseline | [status.md](status.md); the 15 Dec table: [log/2026-12-15-baseline.md](log/2026-12-15-baseline.md) |
| Cycles | [log/cycles.md](log/cycles.md) |
| Claims and owners | [claims/](claims/) |
| Verified compiler idioms | [findings/compiler-idioms.md](findings/compiler-idioms.md) |
| Matched, waiting to be integrated (Cycles 12–23) | [log/2026-12-14-cycles-12-23-handoffs.md](log/2026-12-14-cycles-12-23-handoffs.md) |
| Open (compile, do not match): lane A | [findings/open-lane-a.md](findings/open-lane-a.md) |
| RTTI: findings of lane R | [findings/rtti.md](findings/rtti.md) |
| Tools: verified defects and the portable fix | [findings/tools-defects.md](findings/tools-defects.md) |
| Classes: MoveModel; a class-oriented matching backlog | [findings/movemodel.md](findings/movemodel.md); [findings/class-backlog.md](findings/class-backlog.md) |
| Class-name migration | [findings/class-name-migration.md](findings/class-name-migration.md) |
| Tools fork: policy | [findings/tools-fork-policy.md](findings/tools-fork-policy.md) |
| Next, in order | [log/2026-12-15-next.md](log/2026-12-15-next.md); current: [foundation.md § Next actions](../scripts/foundation.md#next-actions) |
| Known blockers | [blockers.md](blockers.md) (re-checked 16 Dec; resolved items kept) |
| RTTI Configuration Migration | [log/2026-12-15-rtti-migration.md](log/2026-12-15-rtti-migration.md) |
| Function-boundary recovery | [findings/function-boundaries.md](findings/function-boundaries.md) |
| The Berry Picker's rules (`DllNuts`; readings, not matches) | [findings/berry-picker.md](findings/berry-picker.md) |
