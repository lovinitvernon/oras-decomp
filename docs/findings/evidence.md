# Scope, progress and evidence

Read this before you write a finding or claim a result. Moved from `docs/README.md` (and
before that `docs/research.md`) on 16 Dec 2026, text unchanged.

## Scope

- **This repository is the primary project.** The goal is matching C++ for Alpha Sapphire v1.4.
  Research counts here only once it becomes a header, a source that `tools/match.py` reports
  as `MATCH`, or an address-level note in `docs/`.
- **eonRS is the shared research provider.** The AMX script-bytecode tooling (Discovery Cycles
  1–11) lives in the eonRS research repository and stays there. It builds with a GPL-3.0
  dependency (Sango Studio), so none of it is copied here. eonRS also consumes what is matched
  here.
- **Nothing private comes here**: no bytes, tables, assembly, decoded scripts, opcode or key
  tables, or absolute local paths. Addresses, sizes and guessed names only (AGENTS.md).
  A script command's name may stand beside its function (`ScrCmd_GetDay` in `config/as-v1.4/names.csv`,
  sorted by address); command numbers, the order of the game's tables, scripts and game text may not.

## Progress is counted in steps

Each finding is at one of these steps. Only the last step is progress (`tools/progress.py`).

`identified` → `semantics verified (static)` → `source written` → `compiles` → **`matched`**
(recorded in `config/as-v1.4/matched.csv` by `scripts/report.py record`)

Bytecode decoding, callsite and registration coverage, and key constants are research
measures, never decomp progress.

## Evidence a finding needs

- **Matched**: `python -I tools/match.py check <file> <where> --sym <symbol>` prints
  `RESULT: MATCH`, `python -I tools/honest.py src` is clean, and `python -I scripts/report.py record`
  adds exactly the expected ledger rows. All three are committed with the sources.
- **Layout or semantics**: the instruction addresses that show it (as in Cycle 11), checked
  against `orig/as-v1.4`. Private outputs stay in the archive. Here, cite the cycle and the
  file name only.
- **Tools measurements**: read-only (import the tool, call its functions, write nothing in
  `config/`), with the numbers and the revision.
- **Bytecode research**: a cycle report with a repeat run that is byte-identical, and tests
  passing (report run / passed / skipped, not just "passing").

## Private material

Cycle reports, tooling, tests, generated evidence and reproduction steps of the bytecode
research are in the local archive beside this repository (`../docs/research/`), never
published: its evidence is derived from the game ([log/cycles.md](../log/cycles.md)).
