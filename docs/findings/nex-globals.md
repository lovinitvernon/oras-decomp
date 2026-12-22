# `PseudoGlobalVariable` and `TransVec`

Two templates whose copies fill many slots. Both need `set=fpreg`
([0010](../decisions/0010-fpreg-without-float-copies.md)); without it the loops keep `this` and the counter
in each other's registers.

## `nn::nex::PseudoGlobalVariable<T>`

`include/nn/nex/PseudoGlobalVariable.h`: a global with one value, or an array of instances. 100
functions: slots 0 and 1 (destructors) and 2 (`AllocateInstances`) for 21 `...DDLDeclarations`
classes, ten pointer types, `bool` and `u32`, and slot 0 for one more class.

- **`m_instances[i].~T()`, no local.** For a pointer the loop must vanish. With a local pointer to
  the array the class versions still match, but the pointer ones keep an empty loop.
- **Placement `new` is `throw()`**, as in `<new>`: that gives the null check on each element.
- **`if (count == (u32)-1) new T[count];`** is in the game: an array made and dropped, for a count
  that never occurs. Why it is there is not known.
- **The elements' destructors are implicit** and call `~DDLDeclarations`, a lone return, so the
  linker replaced the calls. In `STLExt` and `OnlineCore` there is no call at all, and those two
  classes' own slot 0 is a lone return too, where the others branch to the base: the base's
  destructor was defined where those files could see it. Their sources define it inline.

Open: `u8`, `u16`, `wchar_t*` and `DOHandle` (the two 8/16-bit types reach the count through
another base address), `StreamSettings`, `SendMultiParameter`, `MatchOperationTriggers`,
`qList<void (*)()>`. `AuthenticationFoundationDDLDeclarations`, slots 1 and 2 (`0x005343EC`,
`0x0053430C`): the same code, but functions.csv splits each in two.

## `gfl::math::TransVec<TTrans>`

`include/gfl/math/TransVec.h`: slot 7 starts a vector's transition. 6 copies in 4 modules.

- It deletes the old parts, calls the base class's `Init`, then makes one part per axis that
  moves. With `Init`'s assignments written out in place, `this` and the start swap registers.
- The heap `operator new` is `throw()` and goes to the module's import stub.
