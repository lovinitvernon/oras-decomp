# Compiler proof on large functions (open)

Started 20 Dec 2026, for week 1 of the contributor plan: pin one armcc build and flag set on
functions over 512 B. **Not pinned yet: the game uses two settings of one flag.** Everything below was measured on Alpha Sapphire v1.4.

## Verified

- **The matched large functions do not tell the builds apart.** All 10 matched functions over
  256 B (336 to 1,716 B) give the game's bytes with every 4.1 build from b713 to b1454 and
  the `project.toml` flags. 4.1/b561 and 4.0/b902 refuse a flag; 5.04/b82 differs on two.
- **`--no_allow_fpreg_for_nonfpdata` is needed by some functions and wrong for others.**
  - Every row of `matched.csv` recompiled without it (4.1/b1049): 14,567 still match, 74
    differ. The 74: one 44 B static initializer copied into 55 modules, 10 copies of a
    132 B function at `0x002DDC90`…`0x002DE454`, three `nn::nex` forwarders
    (`0x0015845C`, `0x0015847C`, `0x0015849C`), two `nn::nex` D0 destructors, and
    `0x00240CDC`, `0x001FF320`, `0x004C6A24`, `0x004C6A90`. Without the flag the compiler
    moves three stack words through VFP registers and allocates registers differently.
  - `0x003A2E2C` (636 B, draws a box as six quads) copies `float` fields with `ldr`/`stm`.
    With the flag armcc copies them with `vldr`/`vstr` (or `vldr`, `vmov`, `stm`), in every
    4.1 build b713 to b1454 and in 5.04/b82. Without it the function matches (below).
  - A probe of 16 option sets (`-O2`, `-Ospace`, `--fpmode`, `--fpu`, `--no_vectorize`,
    `--no_unaligned_access`) found none that copies floats through core registers and also
    keeps integer stack words out of VFP registers.

## The box drawer matches only without the flag (20 Dec 2026)

`0x003A2E2C` (636 B) compiles to the game's 159 words, all equal, with the `project.toml`
flags minus `--no_allow_fpreg_for_nonfpdata`:

| Compiler | Without the flag | With the flag |
|---|---|---|
| 4.1/b713 | differs | differs |
| 4.1/b791, b844, b894, b921, b1049, b1440, b1454 | all words equal (`MATCH` on b1049) | 139 of 162 words differ (b1049) |
| 5.04/b82 | differs | differs |

- This is the first function that separates the builds: **b713 is ruled out**; b791 to
  b1454 are still tied.
- With its two relocations bound in `config/as-v1.4/symbols.txt` the result is `MATCH`.
  The array constructor call goes to `0x0010018C`, read as
  `__aeabi_vec_ctor_nocookie_nodtor` (Thumb: calls the constructor on each element, steps
  by the size, returns the array); `functions.csv` splits it at `0x00100194` and calls the
  rest ARM, which is wrong. The element constructor is `0x0017C060`, a lone `bx lr`.
- The source is `src/main/unsorted/sub_003A2E2C.cpp`, checked with the named set `fpreg`
  (below); `tools/honest.py` finds no trick in it.
- What the source needed: a position built as a plain temporary and assigned member by
  member (`operator=` copying `x`, `y`, `z`), the colour copied in a loop, and the first
  face's vertices written in the order 1, 0, 3, 2. Constructors, `Set()` helpers, direct
  field assignment and block copies of the temporary all differ.

So the game holds code built with both settings of this flag: 74 recorded matches need it,
this function needs it absent.

## Also seen without float copies (21 Dec 2026)

Three functions with no float in them match only without the flag (4.1/b1049, both versions):
`0x001292C8` (908 B), `0x0033E184` (268 B) and `0x00415A94` (168 B). They are recorded with
`set=fpreg` under [decision 0010](../decisions/0010-fpreg-without-float-copies.md).

## Open

- Which code uses which setting: by library, by source file, or by something else? The 74
  and the box drawer are the only evidence. `0x003A2E2C` is next to the matched
  shader-uniform family (`0x003A22D8`…`0x003A2C38`), which matches either way.
- Whether the 74 could be rewritten to match without the flag is not tested.
- The build: b791…b1454 are tied on everything measured. The game's own compiler is a
  Nintendo build of armcc 4.1 that is not in decomp.me's set, the only set this project
  uses (`tools/config.py`). So the aim is the closest build of that set, a stand-in: a
  function may exist that no build of the set reproduces.

## The second flag set (20 Dec 2026, maintainer's decision)

`config/as-v1.4/flagsets.txt` names `fpreg`: 4.1/b1049 with the default flags minus
`--no_allow_fpreg_for_nonfpdata`. A source asks for it on its `//!` line:

    //! 0x003A2E2C sub_003A2E2C set=fpreg

and `python -I tools/match.py check <source> <where> --set fpreg` checks with it.
`tools/progress.py` (and so `scripts/report.py record`) reads `set=`; the tools change is
in the fork's working tree, not yet on a branch or pinned.

- Use `fpreg` where the default set cannot give the game's float copies, or, without float
  copies, only when all of this holds ([decision 0010](../decisions/0010-fpreg-without-float-copies.md)):
  the whole function matches with it, the same source was checked with the default set and
  differs, and `honest.py` is clean. Say why in a comment in the source. It is one set for a
  whole function.
- `scripts/runner.py verify` and `import` read `set=` too: each function is checked with the
  set its `//!` line names, the result row says which, and a name `flagsets.txt` does not
  have is an `error` of that function (an outsider's answer cannot bring its own flags).
- Not covered yet: `tools/local/permute.py` and the generators check with the default set
  only.

## Tried, not matched

| Function | Size | Closest | What differs |
|---|---|---|---|
| `0x0035CB6C` | 540 B | 79 of 136 words (permuter, with the flag); not retried without it | load order of the four size fields; registers of the top and bottom edges |

The quad builder's source is kept out of `src/`, in `build/probe/` on the maintainer's
machine, with `flagsweep.py`, which recompiles every row of `matched.csv` with a flag removed.
