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

The fallback scans complete ARM entries of at most 128 bytes in **every CRO and
code.bin** (`--module NAME` limits it to some), recognizes primary table
address points and resolves their function slots, including imports. In a CRO
a table and its slots must be relocation-backed. code.bin has no relocations,
so there a table must be loaded from a literal into ro/rw data, have a zero
word at −8 and a zero-or-data word at −4, and every slot must be a function
start in `functions.csv`. It produces **909 unknown class candidates and 909
primary vtables with 7,086 slots in 145 programs** (478 tables in code.bin);
DllBattle's 17 tables and 408 slots are unchanged. Class names are explicitly
`Unk_<Module>_vtable_<address>` (`Unk_main_vtable_…` for code.bin); RTTI
identities and inheritance are left blank, not invented. The constructor list
is heuristic: being a virtual slot does not by itself prove a destructor.

`tools/match.py` reads `<sub|data|f|t>_[word_]<8 hex>` anywhere in a symbol as
that address, so for 17 programs whose name ends in `t` or `f` (DllContest,
DllGift, DllReport, …) the generator writes `Unk_<Module>Vtable_<address>`;
otherwise `_ZTV…` resolves to the table's own start, not its address point.

The generated CSVs and symbol bindings contain names and addresses only,
never raw game bytes, assembly or source bodies. Function sizes
used by the scanner come from the existing function table. Do not run
`rtti.py` alone after the fallback: it replaces the fallback's metadata.

Final checking and ledger generation:

```sh
python -I tools/honest.py src include
python -I scripts/report.py record
```

## 6. Empty structors across all programs

The 40 smallest unmatched structors (16 bytes; 12 for one empty base) are
`ldr r1, =vtable; str r1, [r0]` followed by `bx lr` or by a tail call. They are
declared in one shared header for all programs, `include/Unk_StructorLayouts.h`,
grouped by vtable layout, and defined in `src/<Program>/unsorted/Structors.cpp`
(`main` for code.bin). Each class lists its vtable's slot count as virtual
functions, with the destructor first.

- **Empty constructor:** `X::X() {}` gives `store vtable; bx lr`.
- **Empty destructor that keeps the vtable store:** armcc drops the store from
  an empty destructor unless destroying the object can still observe it. A
  member with a user-declared destructor
  (`include/Unk_DestructibleMember.h`) keeps it. Empty bases, out-of-line
  bases and calls to empty inline methods were rejected, because they either
  drop the store or use a fake no-op. The game's own bare `bx lr` destructor
  at `code.bin:0x1E838C` (slot 0 of `005D47C0`) shows such classes exist
  without the member.
- **Derived destructor with a tail call to its base:** the derived class
  derives from the base and has the member. The base's destructor must be
  defined in another translation unit
  (`src/main/unsorted/StructorBases.cpp`); defined in the same file, armcc
  inlines the empty body and ends with `bx lr` instead of `b Base::~Base`.
- **Local base binding:** a base destructor that is slot 0 of its own vtable is
  bound by `// local-destructor <Class> <Module:0xADDR>` in its header.
  `scripts/structor_symbols.py` checks that address against `vtables.csv`
  before it writes `_ZN<Class>D2Ev`; match.py maps the derived `D1` call to it.
  code.bin bindings are written as a bare address, because match.py reads a
  module tag as `\w+` and would parse `code.bin:` as the hex digit `c`.

Not attempted, with reasons:

- **Deleting destructors (`store; b operator delete`) outside DllBattle.**
  Upstream `tools/match.py` held one global address per symbol name in
  `symbols.txt`. The `tools/` submodule now points at the fork
  `lovinitvernon/matching-decomp-tools` (`6405baa`), which keys `_symbols` by
  `(module, name)` (allowing `[\w.]+:` module prefixes such as `code.bin:` and
  `DllField:`) and looks up `(prog, name)` with a `(None, name)` fallback. This
  lets `_ZdlPv` be bound to each program's own `operator delete` veneer (or
  `code.bin:0x002FFAAC`) without changing any other matching behaviour.
- **26 ambiguous copies.** A `store; bx lr` labelled as a constructor sits next
  to a non-slot `store; b delete` for the same vtable. This looks like a
  duplicate destructor pair, and which identity is the right one is unclear.
- `code.bin:0x430154` (12 bytes, `str r1,[r0]; b`) is a boundary artifact, not
  a whole function.

**Merged layouts.** Classes that share a vtable layout (slot count, whether
slots 0-1 are destructors, whether the member follows) are declared once,
through that layout's macro in `include/Unk_StructorLayouts.h`. This merges
them across programs: for example, `UNK_LAYOUT_DTOR2_MEMBER` covers 21 classes
in code.bin, DllGts, DllBattleMatch, DllBattleVideoPlayer, DllField and
DllSangoStaffroll. Each use still declares its own named class, because the
compiler's vtable store names `_ZTV<class>`, and match.py resolves that name
to the class's own vtable address through `vtables.csv`. One class per vtable
is therefore required. The merge changed no bytes: all 264 retained functions
still match in both versions. Layouts with only one class are written out
plainly in the same header.

| Layout | Classes |
|---|---|
| destructor + member, 2 slots | 21 |
| destructor + member, 5 slots | 2 |
| destructor + member, 6 slots (base form / derived form) | 2 / 3 |
| destructor, no member, 6 slots (bases) | 2 |
| constructor, 2 slots | 4 |
| constructor, 3 slots | 2 |
| single-class layouts (destructor 9, 12, 13; constructor 5, 7 slots) | 5 |

## Verification result

Both Alpha Sapphire and Omega Ruby recompiled **264 / 264 retained functions**
as honest `MATCH`: all 224 earlier matches plus 40 new structors (628
additional bytes, 5,096 matched bytes total). Both version ledgers were
generated with `scripts/report.py record` and `record --version or-v1.4`; the
Omega Ruby run compiles against `orig/or-v1.4` through `config/or-v1.4/map.csv`.
The fallback CSVs and ABI bindings reproduced byte-for-byte on a second
generator run.

Focused import-binding tests cover constructor/destructor ABI names,
non-veneer rejection, and preservation of manual bindings:

```sh
python -I scripts/test_structor_symbols.py
```

## 7. Next 40 structors: more layouts and field initialisers

The next pass matched 40 more structors: 28 empty code.bin complete
destructors (16 bytes) and 12 structors that also set a field (20-28 bytes).
All of them are declared in `include/Unk_StructorLayouts.h`.

- **More member-destructor layouts:** `UNK_LAYOUT_DTOR3/4/7/17_MEMBER` join the
  existing 2-, 5- and 6-slot macros. Slot counts come from `vtables.csv`. The
  2-slot macro now covers 38 classes.
- **Fields set after the vtable store are member initialisers or destructor
  bodies.**
  - `X() : m_4(0) {}` and `~X() { m_4 = 0; }` both give `ldr; mov; stm {vt, 0}`.
  - A field at a non-adjacent offset gives a separate `str` (e.g. `m_10(0)`,
    `m_574(0)`, `~X() { m_18 = -1; }`).
  - A `u8 m_4(a)` argument store is scheduled before the vtable store, as in
    the game.
- **One argument stored to two fields:** `X(u32 a) : m_4(a), m_8(a) {}`
  reproduces the game's order: `str a,[#4]; str vt,[#0]; str a,[#8]`. DllUSAreaTenji and
  DllUSBigFourDragon share this layout (`UNK_LAYOUT_CTOR2_ARG_TWICE`).
- **Mixed widths:** `m_C(0), m_E(0)` with `u16`/`u8` gives the game's
  `strh`/`strb` sequence.

Held back to keep the batch at 40: `DllKawaigari:0x38F3C` (28 bytes, 2-slot
vtable `0x000E1E9C`) matched in a trial as `~X() { m_4 = 0; m_8 = 0; }` with a
`u32` and a `u16` field. That source order is a guess. It is not committed and
is a ready first candidate for the next batch.

Tried and rejected (left unmatched):

- `0x1C16CC`, `0x24FB14`, `0x20ADC8`, `0x115BF4`: the game uses separate `str`s
  for the vtable and an adjacent `m_4`, while armcc merges them into
  `stm {vt, 0}`. Rejected shapes: base class, member subobject, `f32`, pointer
  and body-assignment fields, an extra destructible member, and extra virtual
  slots.
- `0x272380`, `0x28A3C0`: the game uses `r2/r3` (r1 is live), and ours uses
  `r1/r2`. An unused `u32` parameter did not change this, like the 'live
  r1/r2' skipped group.
- `0x17119C`: the game stores fields before the vtable, and our initialiser
  list stores the vtable first.
- `0x498D4C` (`~X() { m_C = 0; }`, 6 slots) differs, so it is not kept.

Two delete routines are visible in tail calls: `0x2FFAAC` (1,147 code.bin
branches, imported by 112 programs, DllBattle's `_ZdlPv` veneer target) and
`0x1609E0` (485 branches, 4 programs). The second one's identity is unknown;
it may be a class-specific `operator delete`. Deleting destructors stay out of
scope for the reason given in section 6.

Verification: Alpha Sapphire and Omega Ruby both report **304 / 304** honest
`MATCH`. That is all 264 earlier matches plus 40 new ones; 5,832 bytes are now
matched. `honest.py src` reports no tricks, and the 13 script tests pass.

## Change report: next 40 structors

- Task: match the next 40 smallest unmatched constructors/destructors across
  all programs.
- Result: 40 new honest matches; 304 total in each version; no regressions.
- Files changed: `include/Unk_StructorLayouts.h`,
  `src/main/unsorted/Structors.cpp`, both versions' `matched.csv`, this
  document.
- Files created: `src/DllUSAreaTenji/unsorted/Structors.cpp`,
  `src/DllUSBigFourDragon/unsorted/Structors.cpp`.
- Commands executed: `match.py check` per candidate; `progress.py --all`
  (AS and OR); `honest.py src`; `structor_symbols.py` (no change);
  `report.py record` for both versions; script unit tests.
- Known limitations: field names, types and slot signatures are inferred from
  store widths and offsets only.
  - The `u32`/`u8` argument types are the smallest types that match.

## Change report: all-program vtables and 40 structors

- Task: extend the vtable fallback to every CRO and code.bin; match the 40
  smallest constructors/destructors across all modules.
- Result: 40 / 40 selected structors match honestly; 264 total in each version.
- Files created: `include/Unk_StructorLayouts.h` (all 40 classes, grouped by
  vtable layout; it replaces the first draft's per-program headers),
  per-program `Structors.cpp` for code.bin and nine CROs, `StructorBases.cpp`,
  `include/Unk_DestructibleMember.h`.
- Files changed: `scripts/battle_vtables.py` (all programs, code.bin rules,
  safe names), `scripts/structor_symbols.py` (recursive headers,
  `local-destructor`, bare code.bin addresses) and its test, README, skipped
  list, this document.
- Generated files: `classes.csv`, `vtables.csv`, `ctors.csv`, `symbols.txt`,
  and both versions' `matched.csv`.
- Commands executed: fallback/ctors/symbol generators (twice, identical);
  `progress.py --all` for AS and OR; `honest.py src include`; script unit tests
  (13 pass); `report.py record` for both versions.
- Warnings: deleting destructors outside DllBattle need a per-module symbol
  binding in `tools/`; 26 duplicate-looking copies are left unassigned.
- Known limitations: class identities, slot signatures and the member's real
  type are unknown; the member is the smallest honest source shape that keeps
  the store, not a recovered field.

## Change report: skipped groups and DllBattle structors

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

## Open: VFP vector shapes no source has reproduced yet

Three code shapes around vectors of three floats appear in the game and in no matched
function (scan of every ARM entry of the function table, 2026-12-14):

| Shape | Functions | Example |
|---|---|---|
| A `Vec3` arriving in s0-s2 (a by-value argument, or three float arguments) spilled with `vstmia` to a stack temporary, then copied to the object with `ldm`/`ldr` and `stm`, in a frame that saves `lr` though nothing is called | 47 | `code.bin:0x0039B594`, `DllField:0x0007E1E0` |
| `vpush {d8}` in a function with no call: a constant kept in s16 and moved to s0-s2 as if for a call, then stored with `vstmia` | 115 (some are table fragments) | `DllField:0x000C6298` |
| A vector read with one `vldmia {s0, s1, s2}` and written back with three `vstr`, read again for each copy | 6, one 68-byte function in six modules (float twin of `Unk_Vec3Stepper`'s set-up: start at +4, target +0x10, current +0x1C, frame +0x28, duration +0x2C, finished +0x30) | `DllBattle:0x000D7C7C` |

The smallest reproduction is `code.bin:0x0039B594`: 7 instructions, right after the matched
`H3dModel::SetPosE8(const Vec3*)` at `0x0039B580`, copying s0-s2 to the same field
(+0xE8). Its natural sources (`m_posE8 = v;` with `v` a by-value `Vec3`, or three floats)
give three `vmov`/`str` pairs with no frame.

Tried, without reaching the game's shape on `0x0039B594`, `0x0007E1E0`, `0x000C6298`
or `0x000D7C7C`:

- vector types: the plain `Vec3`; constructors (init list or body, with and without a
  default one); a POD base with a derived class; user `operator=` (member-wise, reading
  all three first, through `Set()`); `f32[3]` arrays; unions of x/y/z with an array;
- how the value arrives: by value, by reference, three floats, an inline or static
  factory returning `Vec3`, a named local, a non-inline setter or constructor in the
  same file (defined before or after the caller), the by-value overload forwarding
  `&v` to the pointer one, `memcpy`;
- compilers and flags (`--cc`/`--flags`, experiments only): 4.0 b771/b902, 4.1
  b561/b713/b1049/b1454, 5.04 b82; `-O0` to `-O3`, `-Otime`/`-Ospace`, without
  `--no_allow_fpreg_for_nonfpdata`, `--fpmode=std`.

The frames that save `lr` or d8 with no call left suggest a call removed after
register allocation (a late-inlined or late-expanded helper), but no source tried
leaves one behind. Whoever finds the source of `0x0039B594` probably unlocks the 47
spill functions, and the same idea is the likeliest key to the other two shapes.

## Bit-index flag test (`mov rX, #(1<<bit); bics rY, rX, rZ`)

An inline bit-index flag helper on a 32-bit word (`Unk_BitFlag::IsOn(u32 bit)` in
`include/Unk_BitFlag.h`):

```cpp
bool IsOn(u32 bit) const {
    u32 mask = 1u << bit;
    return (bits & mask) == mask;
}
```

causes `armcc 4.1/b1049` to lower `(bits & mask) == mask` to `bics` before constant-folding
`1u << bit` after inlining, producing `mov rX, #(1<<bit); bics rY, rX, rZ` instead of
`tst`/`ands`. Passing a pre-shifted mask directly (`(bits & 2u) == 2u` or `(2u & ~bits) == 0`)
folds to `ands`/`tst`.

Unlocked in `code.bin`: `0x003F1560` (64 B), `0x004E3F90` (60 B), `0x004E35A4` (32 B),
`0x00376868` (40 B), `0x004AAE68` (40 B), `0x003F15A0` (52 B) (6 functions, 288 bytes).

Companion mask-parameter form (`Unk_BitFlag::IsMaskOn(u32 mask)`: `return (bits & mask) == mask;`)
emits `bics r0, r1, r0` directly when `mask` is a runtime parameter or multi-bit constant
(`0x0016ACB8`, `0x003FB6FC`, `0x003FB710`, `0x004AAE90`, `0x004DC694`, `0x004DC98C`,
`0x004E4274`, `0x0018848C`: 8 functions, 184 bytes).

Negative control: delegating `IsOn(bit)` to `return IsMaskOn(1u << bit);` lets `armcc`
constant-fold `1u << bit` before `bics` lowering and collapses back to `tst`.

Open sub-pattern: `0x004E3870` (144 B) and `0x003F62D4` (160 B) match the `mov #1; bics`
and surrounding loop structure, but still differ by the 3-instruction boolean materialization
`moveq rX, #1; movne rX, #0; teq rX, #1` immediately after `bics` (17 `code.bin` functions
share this shape).

## Self-relative offset (`Unk_RelOffset`, Cycle 17)

NintendoWare binary/animation structures store nullable self-relative `s32` offsets (`0` = null,
otherwise `reinterpret_cast<u8*>(this) + offset`). In `include/Unk_AnimBlendOp.h`:

```cpp
struct Unk_RelOffset {
    s32 offset;
    const void* Get() const {
        if (offset == 0) return 0;
        return reinterpret_cast<const u8*>(this) + offset;
    }
    void Set(const void* ptr) {
        if (ptr == 0) { offset = 0; return; }
        offset = reinterpret_cast<const u8*>(ptr) - reinterpret_cast<const u8*>(this);
    }
};
```

Calling `dst->Set(src->Get())` reproduces `armcc 4.1/b1049`'s exact conditional sequence
`cmp off, #0; addsne p, p, off; subne p, p, dst; streq/strne` (`nw::anim::AnimBlendOpTexture`
slots 4 and 6, and `0x004C28CC`: 3 functions matched).

## Value-before-flags aggregate assignment (`stm`, Cycle 17)

In `nw::anim::AnimBlendOp*` result setters (e.g., `AnimBlendOpInt`, `AnimBlendOpFloat`), writing
the payload slot before setting the valid-flag word:

```cpp
dst->val_08 = src_val;
dst->flags_04.bits = 1u;
```

using a generic `u32` storage slot (avoiding VFP register traffic when copying a float payload)
causes `armcc` to combine both writes into `add r1, r1, #4; mov r0, #1; stm r1, {r0, r2}`.

## Deleting destructor ABI (`void* dtor(void*)`, Cycles 18–19)

Under ARM EABI, C++ constructors and destructors return `this` in `r0`. For a 16-byte deleting
destructor (`push {r4, lr}; bl Base::~Base` or linker-removed `mov r0, r0; pop {r4, lr}; b operator delete`),
declaring the base destructor as returning `void*` and passing its return value directly to
`operator delete`:

```cpp
extern void* sub_0014EA9C(void* obj); // empty destructor (linker-removed to mov r0, r0)
extern void sub_002FFAAC(void* ptr);  // gfl::heap::HeapBase::Free / operator delete

void sub_003D4908(void* obj) {
    sub_002FFAAC(sub_0014EA9C(obj));
}
```

eliminates the redundant `r4` save of `this` and matches all 16-byte deleting destructors across
`gamesystem::GameEvent` / `field::Event…Call` (48 matched: 6 in Cycle 18 + 42 in Cycle 19) and
`gfl::base::Thread` subclasses calling `0x003A8174` (`gfl::base::Thread::~Thread()`, 11 matched
in Cycle 19).

## `SaveDataInterface::Clear()` via `__aeabi_memclr4` (`0x003016E0`, Cycle 19)

`0x003016E0` is ARMCC's runtime `__aeabi_memclr4`. In `savedata::SaveDataInterface` subclasses:
- Calling virtual slot 4 (`GetSize()`) and passing `self->data_04` to `0x003016E0` matches
  the 40-byte `Clear()` tail-call (`0x0045A460`, `0x0045BC2C`, `0x0045CE38`, `0x0045F6C8`).
- Taking a local pointer to an embedded body struct at `+4` (`Body* body = &self->body;`)
  preserves `add r4, r0, #4` across the call and subsequent field initialization (`0x004670D0`).
- Calling virtual slot 3 (`GetData()`) and slot 4 (`GetSize()`) and tail-calling `0x0015EBE0`
  matches the 60-byte `Clear()` implementations (`0x0045C8CC`, `0x0045E340`, `0x0045EFE8`,
  `0x00464AC4`, Cycle 22).
- Writing two adjacent 64-bit `unsigned long long` fields (`body.a = 1; body.b = 1;`) after
  clearing emits `mov r0, #1; mov r1, #0; mov r2, r0; mov r3, r1; stm r4, {r0, r1, r2, r3}`
  (`savedata::Footer` `0x004632C8`, Cycle 22).

## File-local `static` CRO `.bss` globals (Cycle 22)

With `tools` at `1c9c042` (`fix/cro-bss-target-kind`), `match.py` resolves CRO `.bss` targets by
relocation segment kind rather than overlapping file offset. Module functions that reference
internal `.bss` tables or state structs can now use ordinary file-local `static` arrays and
structs (e.g. `static void* s_drawCodeTable[7];` in `DllField:0x0004182C`, `0x0004185C`,
`0x00044FF0`, `0x00045020`; `static Unk_BattleBss7AFC s_state;` in `DllBattle:0x00072C28`).

## 4-float `.bss` static initializer via inline `Set(...)` (Cycle 23)

In CRO `.bss` 4-float static initializers (`0.7f, 0.7f, 1.0f, 1.0f`), direct field writes
`x = 0.7f; y = 0.7f; z = 1.0f; w = 1.0f;` allocate `s0 = 0.7f, s1 = 1.0f` and cause `armcc`
to merge the middle two stores into `vstmia r1, {s0, s1}`. Calling an inline member setter
`data.Set(0.7f, 0.7f, 1.0f, 1.0f)` on an `extern` `.bss` struct allocates `s1 = 0.7f, s0 = 1.0f`
and emits four separate `vstr` instructions (`vstr s1, [r0]; vstr s1, [r0, #4]; vstr s0, [r0, #8];
vstr s0, [r0, #0xc]`), matching all 7 44-byte initializers across `DllBackGround` (`0x00004640`),
`DllBattle` (`0x000D3CD0`, `0x000D3CFC`, `0x000D3D28`), and `DllField` (`0x000EAE78`,
`0x000EB52C`, `0x000EB774`) with 0 tricks.

## Template class destructor (`nn::nex::MethodCallJob`, `0x0052D188`)

A template class's structors match as genuine C++ once `match.py` resolves the class's mangled
name (tools `itanium.py`, `fix/template-class-mangling`): `vtables.csv` keeps a template class
as its RTTI type name, `N2nn3nex13MethodCallJobINS0_12CallRegisterENS0_8DOHandleENS0_3JobEEE`,
and armcc's `_ZTV` and `_ZN...D1Ev` use the same text (the ABI's substitutions count a name's
prefixes from its start, so `S0_` is `nn::nex` in both).

- **Emit it with an explicit instantiation of an out-of-line member.** `template <class T,
  class Arg, class Base> MethodCallJob<T, Arg, Base>::~MethodCallJob() {}` and then
  `template MethodCallJob<CallRegister, DOHandle, Job>::~MethodCallJob();` emits `D0`, `D1`
  and `D2`. Negative control: a destructor defined in the class plus `template class
  MethodCallJob<...>;` emits nothing with armcc 4.1.
- **The vtable store comes from a real member.** The three `MethodCallJob<..., int, ...>`
  instantiations' destructors are a bare `b nn::nex::Job::~Job` (`0x0052D1D4`, `0x0052D214`,
  `0x0052D270`); only the `DOHandle` one stores its vtable first. Its Execute slot
  (`0x0052D130`) passes the argument at `+0x48` by reference to a stack copy, so `DOHandle`
  has a user-declared destructor. Declaring the template's `Arg m_argument;` member with
  `DOHandle::~DOHandle() {}` reproduces the store, the same rule as section 6 with the
  member the class really has instead of `Unk_DestructibleMember`.
- **Open:** the deleting destructor `0x0052D16C` is the same body and then a tail call to
  `0x001609E0`, NEX's own delete (a guess: `nn::nex::RootObject::operator delete`), not
  `::operator delete` (`0x002FFAAC`). It needs that function identified and bound first.
