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

## Negative findings (do not repeat)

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
