# Research: where it stands and how to join it

The one entry point for research that feeds this decomp. Every agent (Claude, Gemini, Codex,
DeepSeek) and every person reads this before starting research or claiming a target. The
matching rules are [AGENTS.md](../AGENTS.md), and they come first.

## Scope

- **This repository is the primary project.** The goal is matching C++ for Alpha Sapphire v1.4.
  Research counts here only once it becomes a header, a source that `tools/match.py` reports
  as `MATCH`, or an address-level note in this file.
- **eonRS is the shared research provider.** The AMX script-bytecode tooling (Discovery Cycles
  1–11) lives in the eonRS research repository and stays there. It builds with a GPL-3.0
  dependency (Sango Studio), so none of it is copied here. eonRS also consumes what is matched
  here.
- **Nothing private comes here**: no bytes, tables, assembly, decoded scripts, opcode or key
  tables, or absolute local paths. Addresses, sizes and guessed names only (AGENTS.md).

## Progress is counted in steps

Each finding is at one of these steps. Only the last step is progress (`tools/progress.py`).

`identified` → `semantics verified (static)` → `source written` → `compiles` → **`matched`**
(recorded in `config/as-v1.4/matched.csv` by `scripts/report.py record`)

Bytecode decoding, callsite and registration coverage, and key constants are research
measures, never decomp progress.

## Latest verified baseline (14 Dec 2026)

| | |
|---|---|
| Decomp | 13,905 of 48,503 functions, 239,668 of 9,307,212 bytes (2.5751 %) on branch `research/cycle12-record-subsystem` (13,900 / 239,404 before it) |
| Bytecode research | Cycle 11. 1,157 AMX units decoded with normalized round trip, 530,246 instructions, 82 opcode IDs, 47,404 native callsites across 615 identities (45,958 registration-backed), 1,072 World-Atlas-linked units, 6,849 cross-layer relationships, 6,244 callsites with key witness, 4,197 exact encoded-to-key constants, 0 runtime binding promotions |
| Research tests | 104 run, 103 passed, 1 skipped |
| Research base | eonRS research repo at `467abdc` + 12 patches (foundation, cycles 1–11), not yet landed there |

## Cycles

| Cycle | Where | What it produced for the decomp | Status |
|---|---|---|---|
| Foundation, 1–8 | eonRS research (archived) | AMX decoding, callsites, registration, VM semantics. No native sources. | research only |
| 9–10 | eonRS research (archived) | Global context accessor `0x005F46FC`, record provenance, the `0xAB0` record layout | identified, verified |
| 11 | eonRS research (archived) | Collection `0x3C24` (`0x00108E64` → `0x00112D44`), record ctor chain `0x0011F9E8` + `0x0012C578`, base/derived vtables `0x005DF550`/`0x005DF560`, interface at `+0xA18` | identified, verified |
| 12 | this repo, branch `research/cycle12-record-subsystem` ([notes](cycle12_record_decomp.md)) | `include/Unk_RecordCollection.h`; 5 matched (264 B), 4 open | **5 matched**, 4 `compiles` |

Cycle reports, tooling, tests, generated evidence, a SHA-256 manifest and reproduction steps
are in the local archive at `../docs/research/bytecode-archive/` (beside this repository,
never published). It is private because its evidence is derived from the game.

## Claims and owners

Claim before starting, using the mechanism that already exists for the kind of work:

- **Matching**: one worktree and one branch per agent (as `oras-decomp-ds3`, `-dupes`,
  `-local`), candidates from `scripts/scan.py`, give-ups in `docs/skipped.md`. Add a row
  below in the same commit that starts the work, and remove it when the work is merged or
  dropped.
- **Native-function research** (meaning, not matching): the eonRS research queue,
  `python -m tools.game_knowledge.research claim --agent <name> --symbol <symbol>` and
  `release`. It is a lease store, so a second owner is refused. Do not create a new claim store.
- **Bytecode/AMX candidates**: the same queue's bytecode claims. These need the research patches
  to land in eonRS first (blocker 3).

| Lane | Target | Owner | Branch / worktree | Since |
|---|---|---|---|---|
| A: matching | record subsystem (`0x003F1xxx`, `0x004E3xxx`, `0x003F62D4`, ctor chain) | **active, unnamed agent** in the main checkout (not a Claude desktop session; likely Codex or Gemini) | `hand-match-dllbattle-dllfield` / `oras-decomp`, uncommitted | 2026-12-14 |
| A: preservation | Cycle 12 as of 20:03, recorded | Claude | `research/cycle12-record-subsystem` / `oras-decomp-cycle12` | 2026-12-14 |
| B: static research | Cycle 11 ranks 1–2 (`+0xA18` writers, teardown, `vm+0x44→+0x90`) | unassigned | — | — |
| C: runtime observation | blocked: no debugger | unassigned | — | — |

Cycle 12 was written by an unrecorded agent in the main checkout, and that agent was still
editing it at 20:17. Whoever it is: add your name to lane A, and build on
`research/cycle12-record-subsystem` rather than recording a second copy. From now on, name
the agent in the cycle row and in the commit.

## Matched, waiting to be integrated

| Branch | Functions | Bytes | Checked |
|---|---|---|---|
| `research/cycle12-record-subsystem` | `0x003FE92C`, `0x003F1984`, `0x004DBFB8`, `0x004E4194`, `0x003F1840` | 264 | `match.py` MATCH ×5, `honest.py` clean (0 of 5,252 files use a trick), recorded (+5 ledger rows, nothing else moved) |

Not merged into any shared branch. The branch also has a separate WIP commit with the 4 open
sources. Drop or finish that commit before merging.

## Open (compile, do not match)

| Function | Size | What differs |
|---|---:|---|
| `0x004E3F90` | 60 | game `mov rK,#2; bics r,rK,flags; bne`; armcc folds the test to `tst`/`ands`. **Matches** in the active agent's newer, uncommitted version (below) |
| `0x004E3870` | 144 | same flag pattern; still DIFFER in the newer version |
| `0x003F1560` | 64 | same flag pattern. **Matches** in the newer version |
| `0x003F62D4` | 160 | new in the newer version, DIFFER |
| `0x003F189C` | 124 | loop matches; `push {r4,r5,r6}` vs `{r4,r5}` (register allocation) |

The newer version (main checkout, 20:16–20:17, snapshotted locally) adds
`struct Unk_BitFlag { u32 bits; bool IsOn(u32 bit) const { u32 mask = 1u << bit; return (bits & mask) == mask; } }`
for `flags_04`/`flags_08`. With it, armcc 4.1/b1049 emits the game's `mov; bics`: `0x003F1560` and
`0x004E3F90` match, and the 5 recorded functions still match (rechecked, honest.py clean). It is
the active agent's work, so it is not recorded here.

## Next, in order

1. **The `bics` flag pattern**: solved in the active agent's newer version (`Unk_BitFlag::IsOn`).
   Commit it with its 2 matches, write it up in `docs/tricks.md`, then apply it to
   `0x004E3870` and the callers in `0x003F1xxx–0x003F8xxx`.
2. **`0x003F189C`**: register pressure. Try the loop and temporaries as the shape of
   `0x003F1840`.
3. **The constructor chain as plain C++**. Give `Unk_Record` real virtual functions and
   member sub-objects (`4 × 0x1B4` at `+0x154` built by `0x0012C554`, `4 × 0x20` at `+0xA30`
   built by `0x0012C89C`). Then `0x0011F9E8` (256 B) and `0x0012C578` (804 B, one function,
   checked) can be written, and `new Unk_Record[0x20]` in `0x00112D44` (1,096 B) should
   produce the EABI array cookie by itself. The `void* vtable_00` field then goes, since
   AGENTS.md forbids vtables stored by hand. The record's vtable slot 1 (`0x004E4194`, now a
   free function) becomes a virtual member.
4. **Small record helpers** (unmatched, not skipped): `0x003F19C4` 24, `0x003F1C08` 24,
   `0x003F1A3C` 28, `0x004E3BBC` 28, `0x003F1BD8` 32, `0x004E35A4` 32, `0x003F15D4` 36,
   `0x003F1818` 40, `0x003F1918` 48, `0x003F19DC` 48, `0x003F1A0C` 48; then `0x003F62D4`
   (160), `0x003F584C` (580).
5. **Class names from the game's RTTI (a tools issue, see below).** The base and derived
   record types have type_info in `code.bin` naming `field::mmodel::MoveModelBase` and
   `field::mmodel::MoveModel`. Rename the `Unk_Record` guesses only once the tools put these
   names in the tables.

## Known blockers

1. **Tools: no RTTI classes are read.** `tools/rtti.py` finds the `__cxxabiv1` type_info
   kinds through the exports of their vtables (`_ZTVN10__cxxabiv1…`). `static.crs` exports
   only their `_ZTI`/`_ZTS`, so `kinds()` is empty. `classes.csv` then has no row with a
   type_info, and every class comes from the vtable fallback (`Unk_…_vtable_…`). In `code.bin`
   about 1,779 objects have the shape of a type_info with a mangled name. The record's vtables
   `0x005DF550`/`0x005DF560` are missing from `vtables.csv` and `classes.csv`, and its
   constructor `0x0011F9E8` from `ctors.csv`. Report this to matching-decomp-tools. Do not
   edit `config/` by hand.
2. **Records and `--no_rtti`.** RTTI in `code.bin` suggests the game was built with RTTI,
   at least for these classes. project.toml's `--no_rtti` is kept because it preserves every
   match so far. Record what the RTTI fix changes before touching the flag.
3. **The bytecode research is not landed in eonRS.** The patches apply cleanly to `467abdc`.
   Landing them (branch `research/bytecode`, Sango in third-party notices, a skip guard for
   the Studio-dependent test) needs the owner's approval.
4. **Runtime evidence**: none. Every semantic above is static.

## Evidence a finding needs

- **Matched**: `python -I tools/match.py check <file> <where> --sym <symbol>` prints
  `RESULT: MATCH`, `python -I tools/honest.py src` is clean, and `python -I scripts/report.py record`
  adds exactly the expected ledger rows. All three are committed with the sources.
- **Layout or semantics**: the instruction addresses that show it (as in Cycle 11), checked
  against `orig/as-v1.4`. Private outputs stay in the archive. Here, cite the cycle and the
  file name only.
- **Bytecode research**: a cycle report with a repeat run that is byte-identical, and tests
  passing (report run / passed / skipped, not just "passing").
