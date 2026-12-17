# NEX `RootObject::operator delete` (`0x001609E0`), 16 Dec 2026

The blocker "NEX delete `0x001609E0` is unbound" ([../blockers.md](../blockers.md)) is resolved:
it is `nn::nex::RootObject::operator delete(void*)`, bound in `config/as-v1.4/symbols.txt` with
the import veneers of the 4 modules that call it. Every step below was checked locally; the
probes are kept in the private build folder (`build/nex-delete/`, `build/handoff/nex_probe.py`).

## Evidence

1. **What it does** (its source matches: `src/main/nn/nex/RootObject.cpp`): returns on null;
   steps back 8 bytes to a block header; calls the header's first word if set, else frees the
   block to the heap at `0x0030182C`. That is the dealloc half of an allocator that stores a
   free function before each object.
2. **Who calls it.** 472 code.bin functions branch to it, 456 by tail call. Each of the 455
   tail callers that has a class is the deleting-destructor slot (vtable slot 1) of a class
   derived from `nn::nex::RootObject` (RTTI, `classes.csv`). Their bases right under
   `RootObject` span unrelated branches (`RefCountedObject`, `PseudoGlobalVariableRoot`,
   `DDLDeclarations`, `StateMachine::QEvent`, `DataSet`…), so the declaration is in
   `RootObject` itself. A deleting destructor calls exactly the `operator delete` its class
   scope finds; `r1` is never set, so the form is `operator delete(void*)`.
3. **It is inline in the original.** 177 other RootObject-derived deleting destructors carry
   its body inlined (`ldr r1, [r0, #-8]!; cmp; beq; bx r1; nop; b 0x0030182C`).
   Compiling a deleting destructor with `operator delete` defined inline in `RootObject`
   reproduces that sequence exactly, the `nop` included. `0x001609E0` sits right after
   `nn::nex::RMCContext`'s deleting destructor, whose tail call to it the linker removed
   (`mov r0, r0` falling through): the one out-of-line copy of an inline function.
4. **The heap free `0x0030182C`** has the same body as `::operator delete` (`0x002FFAAC`,
   `_ZdlPv`) and is called almost only by NEX code; the global one is never called by a
   RootObject-derived class. Not named (a second copy; which name is open).
5. **Binding test:** a deleting destructor written as C++ with `static void operator
   delete(void*)` declared in `RootObject` (`RefTemplate<IDGenerator>`'s shape, `0x0052BFC4`)
   compiles to the game's bytes with the binding.

Module veneers (`ldr pc, [pc, #-4]` whose import decodes to code.bin `0x001609E0`, the encoding
of the 112 verified `_ZdlPv` veneers): DllBattleMatch `0x184`, DllBattleVideoPlayer `0x188`,
DllField `0x190`, DllGts `0x184`.

## What the strategies do with it

`scripts/teardown.py` reads a class-level `operator delete` bound in `symbols.txt` as
`("deleting", <class>)`; `scripts/strategies.py` (member-teardown, inline-bases) then declares
that class with its `operator delete` and derives the top class from it. An unnamed slot 1
(`vf1`) that frees `this` that way is taken as the deleting destructor. On the 358 open NEX
deleting destructors: 25 MATCH (integrated), and `0x001609E0` itself.

## Deleting destructors that call another destructor (16 Dec, second pass)

Of the open NEX deleting destructors, 107 were only a call and the delete. 53 call their own
class's complete destructor (D1), which must be written in the same source, so they wait on it.
54 call a base's or an ancestor's D1, the derived class having no destructor of its own: the
`member-teardown` template now writes these (base declared with an out-of-line destructor,
classes between with none). The callee's class comes from `ctors.csv`, else from slot 0 of
the one primary vtable that has it (`vtables.csv`; a function in slot 0 of several classes'
tables is an inherited method, not a destructor). 8 such base D1s are bound in `symbols.txt`
for the checks to verify the call. 55 matched, 5 of them near misses.

What is left (88 D0s, 70 distinct D1s, `build/nex-delete/d1-remaining.json`):

| Callee | D0s | Why not yet |
|---|---:|---|
| `DOClass` D1 `0x002A4DBC` | 1 | 8 matched (below); `DOClass`'s own D0 waits on its D1 |
| `Job` `0x0029F768`, `RefCountedObject` `0x0024FB14` | 11 | callers keep a vtable store the compiler drops (below); the D1s are the `stm` case |
| 50 classes' own D1s | 1–2 each | the D1 first: 22 stop the reader at a `sub` (an array or a secondary base), 12 at `ldrd`, 8 at `ldrb` |

**Class templates (16 Dec, third pass).** The `DOClass` callers derive through
`DOClassTemplate<_DO_X, Base>` instances (RTTI names them mangled). The template reads them with
`tools/itanium.py` and writes the primary template once (`template <class T0, class T1> class
DOClassTemplate : public T1 {};`, the base the argument RTTI gives) with the arguments declared;
the `DOClass` D1 bound (one vtable's slot 0). 8 matched. Write `< ::ns::A >`, never `<::`
(the digraph `<:`).

**Outside NEX.** The same strategies over every open slot 0/1 function of the game (2,333):
18 more, with 5 base D1s bound by the vtable rule (`ResourceAccessor`'s table is listed twice,
once unnamed: one table). With a D1 matched, its D0 matched from the same source once
(`nw::lyt::ArcResourceAccessor`).

## Negative findings (do not repeat)

- **No base D1 to bind.** `OrDOFilter`, `AndDOFilter`, `IsADOFilter` (`DOFilter` has no
  destructor: their D1 calls `RefCountedObject`'s) and `_Proto_NATTraversalProtocolServer`
  (calls `ServerProtocol`'s): `match?` with a `DOFilter` D1; written with no destructor in
  between, the kept-store case. Not bound: `DOFilter::~DOFilter` does not exist.
- **D1 inlined into D0.** With the D1 matched, 8 NEX D0s (`SecureStream`, `SecureEndPoint`,
  `JobTerminateDOCore`, `_DDL_PersistentGathering`, `_DDL_MatchmakeSession`,
  `_DDL_SubscriptionData`, `_DDL_AuthenticationInfo`, pia `UdsEventThread`) still differ: armcc
  inlines the D1 into the D0, the game calls it. With the kept stores and the unmerged `stm`, a
  third sign that NEX (and pia) were built with other settings; deferred with them.

- **`stm` merging in the base destructors.** `Job` (`0x0029F768`), `RefCountedObject`
  (`0x0024FB14`) and `StepSequenceJob` (`0x00240CC4`) are `vt; m_4 = 0` with two `str`s; armcc
  merges them into `stm {vt, 0}`. Already rejected in [../tricks.md](../tricks.md) § 7 (base
  class, member, field types, extra slots); `RootObject` without a virtual destructor (16 Dec)
  does not change it either. Same family as the kept store below.
- **A store kept before an ancestor's D1.** `BundlingPolicy::FlushJob` (`0x002294B8`) stores its
  own vtable and calls `Job`'s D1 directly past `PeriodicJob`; written with `PeriodicJob`
  having no destructor, ours drops the store.

- **The kept vtable store.** Most of the rest store their own or a base's vtable and then
  tail-call the delete (`str r1, [r0]; b delete`), and the base's own D0 has the same shape
  (DllGts `0x1CAC`). Our compiler drops that store in every form tried: the delete declared
  only, defined inline (then it inlines the delete instead), the base's destructor inline or
  out of line, the derived class with or without a destructor of its own (DllGts `0x1884`,
  4 forms). In the game the delete was neither inlined nor did the store go: consistent
  with those NEX files built with other optimization settings. Per-library flags are a project
  decision, not a source change; nothing was changed for it.
- **A deleting destructor that calls its own out-of-line complete destructor** (`bl` to the
  class's D1, 96 planned): the template's D1 is inlined into D0 unless D1 itself is written and
  large enough; it needs D1 matched first.
- **Near misses.** 16 of the runner's 41 tier-3 functions are NEX deleting destructors,
  1 word off: the delete call. With the binding, `0x002370C0` matches; the others have the
  kept-store shape above.
