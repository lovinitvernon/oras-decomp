# Honest matching techniques

Checked with the shared armcc 4.1/b1049 flags in `project.toml`, including
`--no_rtti`. Every retained marker must be `MATCH`, not `MATCH?`, and pass
`tools/honest.py`. None of these techniques is a per-function flag override,
instruction intrinsic, hand-written vtable store, or compiler barrier.

## 1. Inline aligned byte fills

Represent an aligned fill as a repeated-byte word and typed word/halfword/byte
fields. The shared `repeatByte` in `include/DllBattle/ByteFill.h` masks its
full-width input to a byte, expands it to a word, and the caller assigns that
word to the block's fields. This is a real byte-fill algorithm, not an identity
operation. A byte loop and an inline byte-loop helper instead selected armcc's
common memset routine.

Unlocked: `DllBattle:0x0005BA4C`, `DllBattle:0x0007611C`,
`DllBattle:0x000D3B34` (three functions, 72 bytes).

The group was tried in full. `DllBattle:0x000D3B18` still differs: the halfword
store is scheduled before the second word store. Six bounded permuter attempts
did not improve it; only the three exact matches are retained.

## 2. Snapshot a constant aggregate before assigning its fields

For `DllBattle:0x00011FD4`, first copy the external constant pair into a local
pair, then assign both fields and clear the third destination word. The local
is fully consumed. This produced the pair load and three-register destination
store, rather than a doubleword copy. A local triple initialized from the pair
also matched; the simpler pair snapshot is retained.

Unlocked: `DllBattle:0x00011FD4` (28 bytes).

This proves the three-word constant-copy case, not every unrelated copy shape:
the separate-load/store case at `0x0007ACEC`, VFP vector copies, and
live-register mixed-width copies remain open.

## 3. Actual virtual constructors, with a reviewed import binding for the base

Declare virtual functions and use C++ constructors and member initializer lists.
The compiler writes the vtable. `--no_rtti` is one shared project setting;
all 205 pre-existing Alpha Sapphire matches were recompiled successfully with
it before adding new sources.

`0x0009FE88` matched with the 19-slot class at vtable `0x000E5E14`.
Its table contains `0x000D334C` in slot 3, and both functions use the pointer
at +4. The former `Unk_000D334C` declaration was merged into that class's shared
header; its existing virtual-call method still matches. Slots 0 and 1 here
are ordinary virtual methods, **not** destructors.

`0x000A0D9C` matched with the two-slot class at vtable `0x000E5EAC`.
Its first slot is an empty destructor and its second is a deleting destructor.

For three derived constructors, declare the external base constructor instead
of manually calling a constructor-shaped free function or writing its fields.
The reviewed binding is to import veneer `DllBattle:0x00000220`, whose
relocation resolves to `code.bin:0x001E7D04`; the latter initializes the
base's fields through +0x1C. `scripts/structor_symbols.py` generates the ABI
symbol binding from the header annotation and checks that the veneer exists.

Unlocked constructors: `0x0009FE88`, `0x000A0D9C`, `0x00002FDC`,
`0x000025DC`, `0x00033570` (five functions, 140 bytes).

## 4. Inline shared base cleanup, not copied derived destructor bodies

The three derived classes at vtables `0x000E4DE8`, `0x000E4E74`, and
`0x000E55D0` share a base whose module vtable is `0x000E623C`.
Define the base's virtual destructor inline: release the allocation at +0x14,
then clear it. Define each derived destructor with an empty body. The compiler
emits the base vtable write and cleanup, and generates the deleting variants.
The default `operator delete` import is bound to veneer `0x000001B8`.

This avoids inventing a derived vtable write which is absent from the original.
The compiler also emits the inline base's own destructor pair in the same
translation unit, and those two bodies were checked separately.

Unlocked derived destructor pairs: `0x00002634` / `0x000025FC`,
`0x0000302C` / `0x00002FF4`, `0x000335D4` / `0x0003359C`.
Unlocked base pair: `0x000D0824` / `0x000D07EC`
(eight functions, 432 bytes).

## 5. Typed owned-pointer destruction

Give an owned pointer a class type with a virtual destructor and write `delete`,
rather than spelling out its vtable dispatch. Keep custom allocator releases
as ordinary calls. The complete destructors at `0x00013BC4` and `0x0002DEB8`
matched this way (152 bytes). Their deleting counterparts still differ in the
initial register/instruction schedule, and are not marked matched.

## Skipped-pattern experiment groups

The three mechanisms tested were ABI/signature inference (argument and return
types), inlining/aggregate representation, and compiler scheduling. The cheapest
measurement for each was a bounded `match.py` comparison of one representative.

- **Conditional move order:** `DllField:0x000129B8`, plus the linked cases
  `DllBattle:0x000485F0` and `0x00002474`. On the representative, bool/u32/s32/u8
  callee returns, alternate wrapper return types, and two permuter attempts did
  not match. The observed callee entry is incomplete; its exact signature is
  still unknown. No return-type guess was retained.
- **Live r1/r2 and unused arguments:** `DllField:0x0000A094`,
  `0x0000D5BC`, and the mixed-width copies `DllBattle:0x00063FA0`,
  `0x00063FB4`, `0x000D3AFC`. Seven parameter/return-list trials on `0xA094`
  did not change its scratch-register choice. This does not prove an unused
  argument is the cause.
- **Key comparisons:** `DllBattle:0x00086844`, `0x00087DEC`,
  `0x00087E04`, `0x00088F38`. A small key class with comparison operators,
  mirrored operands, signed/unsigned return alternatives, and three permuter
  attempts on the representative still differed. No key class was retained.
- **Removed-call no-ops:** the six getter cases beginning at
  `DllBattle:0x000D0EF0`. Inline identity helpers removed the no-op; an external
  helper added a call frame. No intrinsic or fake no-op was used. Finding the
  actual linker-removed callee remains necessary.
- **Inline fills and aggregate copies:** successes and remaining limitations
  are recorded above. The other scheduling, packing, branch-layout and invalid
  function-entry rows in `skipped.md` were not silently reclassified.

## Twenty selected constructors/destructors

Fifteen matched:

- Constructors: `0x0009FE88`, `0x000A0D9C`, `0x00002FDC`, `0x000025DC`,
  `0x00033570`.
- Complete/destructing pairs: `0x00002634` / `0x000025FC`,
  `0x0000302C` / `0x00002FF4`, `0x000335D4` / `0x0003359C`,
  `0x000D0824` / `0x000D07EC`.
- Complete destructors: `0x00013BC4`, `0x0002DEB8`.

Five remain open: `0x00013B80`, `0x0002DE58`, `0x000D0CCC`,
`0x000D0C8C`, `0x00061554`. Natural out-of-line bodies, inline cleanup helpers,
allocator call/type alternatives and constructor helper-return types were
tried as applicable. Inline destructor definitions without a use did not emit
the requested function; they were not counted as near matches.

Allocation wrappers `0x00002BD8` / `0x00003188` were inspected but not counted
as stand-alone constructors. The fragment at `0x00002798` was rejected because
it reads unsaved/uninitialized r5 and pops without a push.

## Reproducing address-only metadata

The standard RTTI generators found **0 named classes and 0 vtables**.
DllBattle has no named `_ZT` imports or exports, but its structural table
headers can contain local data pointers. That is not proof that every header
has standard ABI RTTI, nor that the game has no custom RTTI.

Run, in order, from the repository root:

```sh
python -I tools/rtti.py
python -I scripts/battle_vtables.py
python -I tools/ctors.py
python -I scripts/structor_symbols.py
```

The fallback scans complete ARM entries of at most 128 bytes, recognizes
relocation-backed primary table address points and resolves their function
slots, including imports. It produces **17 unknown class candidates, 17 primary
vtables, and 408 relocated slots**. Class names are explicitly `Unk_`; RTTI
identities and inheritance are left blank, not invented. The constructor list
is heuristic: being a virtual slot does not by itself prove a destructor.

The generated CSVs and symbol bindings contain names and addresses only,
never raw game bytes, assembly or source bodies. Function sizes
used by the scanner come from the existing function table. Do not run
`rtti.py` alone after the fallback: it replaces the fallback's metadata.

Final checking and ledger generation:

```sh
python -I tools/honest.py src include
python -I scripts/report.py record
```

## Verification result

Both Alpha Sapphire and Omega Ruby recompiled **224 / 224 retained functions**
as honest `MATCH`: all 205 earlier matches plus 19 new ones (824 additional
bytes, 4,468 matched bytes total). Both version ledgers were generated with
`scripts/report.py record`; no Omega Ruby result was inferred from Alpha
Sapphire. The fallback CSVs and ABI bindings also reproduced byte-for-byte on
a second generator run.

Focused import-binding tests cover constructor/destructor ABI names,
non-veneer rejection, and preservation of manual bindings:

```sh
python -I scripts/test_structor_symbols.py
```

## Change report

- Task: harder skipped patterns and 20 small DllBattle constructors/destructors.
- Result: 19 new honest matches; 15 of the 20 selected structors matched.
- Files created: five matching source units, six shared class/helper headers,
  three metadata-generator/test scripts, four generated AS metadata files,
  and this techniques document.
- Files changed: the existing `0xD334C` source, project compiler flags, README,
  skipped list, and both version match ledgers.
- Files deleted: none tracked; unsuccessful experiment sources were not retained.
- Generated files: `classes.csv`, `vtables.csv`, `ctors.csv`, `symbols.txt`,
  and both versions' `matched.csv`; local progress reports are untracked.
- Handwritten files: reviewed C++ classes/functions, generators/tests, and docs.
- Architecture affected: matching class declarations only; no runtime/UI changes.
- Commands executed: RTTI/fallback/constructor/import generators; bounded
  `match.py`/`permute.py` experiments; full `progress.py --all` for both versions;
  `honest.py`; `report.py record` for both versions; import-binding tests.
- Results: 224 exact matches in each version; all 205 earlier matches preserved;
  3 focused tests pass; 0 of 235 source/header files use a forbidden trick;
  metadata reproducible byte-for-byte.
- Warnings: 5 selected structors and the remaining skipped patterns stay open.
- Known limitations: unknown class identities/signatures, heuristic metadata
  beyond the individually checked functions; no exact original compiler-flag claim.
- Documentation updated: README, skipped functions, and working techniques.
- Suggested next step: recover more caller/ownership evidence for the five open
  structors before trying further scheduling variants.
