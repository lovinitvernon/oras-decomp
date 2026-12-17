# Classes (lane R): a class-oriented matching backlog

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

Gemini's Cycles 12–16 show that once a class's layout is known, its functions match
quickly. RTTI gives that class membership for functions no table links today. Lane A's
functions, mapped through the corrected vtables and through direct calls from a class's
virtual functions or constructor:

| Lane A function | RTTI class link |
|---|---|
| `0x004E4194` | `field::mmodel::MoveModel` slot 1 |
| `0x004E3F90` | called by `MoveModel` slot 1 |
| `0x003EF460` | called by `MoveModel`/`MoveModelBase` slot 0 |
| `0x004E3870` | called by `field::script::InteractiveObject` (slot 0 and constructors), `field::EventMapChangeDefault` |
| `0x003F1918` | called from `field::EventMapChangeDefault` |
| `0x003FE92C` | called from `field::EventProcessCall` / `EventShopSellCall` slot 4 |
| `0x004DC694` | called by `field::EventScriptCall` slot 4 |
| `0x004C27BC` (matched), `0x004C2840`, `0x004C29C8` | `nw::anim::AnimBlendOpBool` #2, `AnimBlendOpFloat` #2, `AnimBlendOpRgbaColor` #5 |
| `0x0031D134` | `nw::gfx::SceneNode` #8 |
| `0x003035F4` (matched), `0x003033E8` | called by `nw::gfx::AnimBlendOpTransform` #3/#4 and `TransformAnimAdder` #6 |
| `0x00376868` (matched) | `gfl::grp::g3d::RenderSystem::ModelUserParameterCheckFunctor` #0 |
| `0x004AAE68` (matched) | `nn::nex::CallContext` / `ProtocolCallContext` #2 |

The other record functions (`0x003F15xx`–`0x003F1Cxx`, `0x003F4B08`, `0x003F5AC0`, …) have
no vtable or direct-call link to a class. They are `MoveModel` methods by layout (they
take `Unk_Record*`), not by RTTI.

**Backlog**: unmatched; virtual targets ≤ 64 B, or functions ≤ 96 B that store the class's
vtable; each function counted once, for the base-most class that holds it; lane A's
ranges and register-`bics` functions left out.

| | classes | candidate functions |
|---|---:|---:|
| game namespaces | 1,090 | 2,526 |
| of them, in a class with a matched virtual | 937 | 2,168 (86 %) |
| of them, in a class with 3 or more candidates | 284 | 1,364 |
| library (`nn`, `nw`, `std`, `__rw`) | 665 | 1,958 |

**Ranked family batches** (lane R's `batches.py`). A family is a base class and its direct
subclasses. A batch ranks higher with more candidates, a checked header to reuse (matched
methods in the family), slots that a sibling has already matched (the signature is then
known), matched callers or callees, a verified lane A idiom, and an unmatched helper that 3
or more candidates call. 546 game families hold 2,378 candidates. 631 of them sit in a slot
that a sibling has matched, and 21 families have such a helper. Top game families:

| Family (base) | Program | Candidates | Median size | Sibling-matched slot | Helper that unlocks several |
|---|---|---:|---:|---:|---|
| `xy_system::sequence::ICommand` | DllSequence | 132 | 48 | 132 | — |
| `netapp::battle_match::ProcBase` | DllBattleMatch | 206 | 40 | 38 | — |
| `gamesystem::GameEvent` (includes the `field::Event…Call` classes) | code.bin | 68 | 16 | 59 | `0x001094C4` (6 callers) |
| `field::subscreen::pss::subproc::PssSubProcBase` | DllField | 79 | 56 | 28 | — |
| `field::mmodel::MoveCodeBase` | DllField | 40 | 40 | 40 | — |
| `savedata::SaveDataInterface` | code.bin | 37 | 48 | 32 | `0x003016E0` (11), `0x00160294` (5) |
| `gfl::base::Thread` | code.bin | 32 | 32 | 30 | `0x003A8174` (17) |
| `field::secretBase::SecretBaseGoodsModel` | DllUSSecretBase | 31 | 48 | 29 | — |
| `field::mmodel::EvTypeBase` | DllField | 15 | 44 | 15 | — |
| `field::mmodel::DrawCodeBase` | DllField | 12 | 28 | 12 | — |

**Lane A packages** (private: class names with the game's addresses). Each has the class
identities, bases and derived classes, each vtable slot by slot (matched, open or pure),
the fields a small open slot reads or writes through `this`, the structors and the fields
they write, the signatures of the sources already written, and the open callees most
shared. "Actionable" means unmatched, ≤ 64 B, in a slot index a sibling has already matched.

| Package | Classes | Open slots | ≤ 64 B | Actionable | Notes |
|---|---:|---:|---:|---:|---|
| `nw::anim::AnimBlendOp*` | 8 | 8 | 0 | 0 | Cycle 17 took the small slots. Left: `Float` slot 2 (76 B, open), `RgbaColor` 2/4/5/6 (88–144 B), `Vector2` 2/5/6 (72–152 B). In Gemini's sources the first parameter (`void* unused`) is the `this` of these virtual functions. |
| `field::mmodel` (DllField) + MoveModel | 11 | 23 | 17 | 9 | `EvTypeTrFixEyeWayLeft`/`Right` have identical slot sizes (16, 44, 64, 40 B): probably one source twice. `EvTypeTrDiving` slot 6 reads `+0x8B4` of what it loads (a lead, not verified) |
| `nw::gfx::SceneNode` | 1 | 8 | 3 | 0 | `0x0031D3E8` 12 B, `0x0031D174` and `0x004B9D74` read `+0x0`/`+0xC`; `0x0031D134` (open) |

**Family packages, grouped by slot** (a base and all its descendants; each slot group lists
the matched implementations to copy from, with their source files, and the open candidates
≤ 64 B in that slot; private):

| Family | Program | Classes | Open ≤ 64 B | Actionable | Slot groups to work | Shared helper (open, called by 3+ candidates) | Fields through `this` (3+ candidates) |
|---|---|---:|---:|---:|---:|---|---|
| `xy_system::sequence::ICommand` | DllSequence | 136 | 134 | 133 | 10 | `0x000001D8` (16) | `+0x0`, `+0xC`, `+0x10`, `+0x18`, `+0x1C`, `+0x20`, `+0x2A`, `+0x2C`, … |
| `gamesystem::GameEvent` (all `field::Event…`) | code.bin | 57 | 58 | 58 | 6 | — | `+0x0` |
| `field::mmodel::MoveCodeBase` | DllField | 41 | 40 | 40 | 3 | `0x00000BF8` (11), `0x00002EA8` (7) | `+0x0`, `+0x4` |
| `savedata::SaveDataInterface` | code.bin | 58 | 33 | 32 | 5 | `0x003016E0` (10), `0x00160294` (4) | `+0x0` |
| `gfl::base::Thread` | code.bin | 28 | 30 | 28 | 4 | `0x003A8174` (16) | `+0x0`, `+0x38`, `+0x40` |

A helper does not block its callers: a call matches as a relocation. What it gives is the
callee's signature, which every caller then shares. Example: `gfl::base::Thread` slot 1 has
12 open 16-byte functions (D0 shape: they call `0x003A8174`, then delete) and 2 matched
references in the same slot.

**Class batches vs address batches.** Within the game's candidates, 86 % are in a class that
already has a matched virtual, so a class batch reuses one checked header. That is a proxy,
not a measured speed. Test it by timing one class batch (item 1) against a `scan.py` batch
of the same size.
