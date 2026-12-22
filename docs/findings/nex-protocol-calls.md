# NEX's remote calls: one shape, 94 functions

Scope: Alpha Sapphire v1.4 and Omega Ruby v1.4, `code.bin`. Sources: `src/main/nn/nex/ProtocolCalls_*.cpp`,
shared part `include/nn/nex/ProtocolCalls.h`.

Every function that calls the send routine `0x00161244` (94 of them, 33.9 KB, none matched before) is
one remote call of a NEX client protocol. 67 match now (21,616 B, both versions). Each does the same: lock NEX's core (`nn::nex::ScopedCS`),
build a `nn::nex::Message`, write the protocol's id and the method's number, write the parameters, note
where the results go, store the function that reads the reply in the protocol's table at
`method number - 1`, then send. The table's address tells the protocol, so there is one file for each table.

## What the source must look like

Found by compiling variants and comparing; each line below changed the code.

- `set=fpreg` for almost all (three match with the default set, and have no mark).
- The message is used through a reference (`Message& message = request;`), not by its name.
- **A value of a class type is written by an `operator<<` that is a template** (`template <class T>
  Message& operator<<(Message&, const T&)`, calling an overloaded `Put`). The same operator written for
  one type orders and allocates the registers differently, and so does a direct call. Plain values,
  strings, booleans and buffers are written by direct calls.
- A nested object is written by its own `<<`; written member by member, its address is folded away.
- Arrays: size first, then a loop with the **end pointer taken before the start pointer**. The other
  order swaps the two registers. The same goes for the list.
- A method inside an object (`this + 0x10`, `+0x9c`, ...) is an inline method of the member; its plain
  arguments are `const T&` there and by value outside. Two functions (`0x0028C888`, `0x004F0508`) have a
  second inline step that keeps the result in a variable.
- `mov r0, r0` before the parameters of `0x001469AC` and `0x00146AEC` is the base class's writer, which
  is empty.

## Functions behind an 8-byte start

34 of the 94 are the second half of a `functions.csv` entry: the entry starts with an add to `this`
(0x18 or 0x10) and a call the linker removed, then the real function begins 8 bytes in, with its own
`push`. `tools/tailstarts.py` does not list them. 28 were added to `extra_starts.txt` on 22 Dec 2026
(owner-approved; see [function-boundaries.md](function-boundaries.md)). 6 are left, all open below:
`0x00162598`, `0x0027FE18`, `0x00299958`, `0x00270B30`, `0x00270C94`, `0x00270ED4`.

## Open

- `0x0028CBF0`, `0x0028CD5C`: 3 instructions, the order of `add r4, r0, #0x9c` and the copy of the
  second argument. Best form: the result variable set to false first, which has no other reason.
- `0x002837B0` (array of a class with a nested one): registers of the loop.
- `0x0027FE18` (`0x0027FE10` + 8): the array's address is formed with a write-back load.
- `0x00299958` and six more: the header is written with `0x001735B0` and the context's id inline; not solved.
- `0x00270B30`, `0x00270C94`, `0x00270ED4`: the lock's constructor is inline.
- The larger ones (`0x0027E640`, `0x0027F1C8`, `0x0029C484`, `0x0029D6F4`, `0x001619AC`, `0x0024B710`,
  `0x0024BCA8` and others) have not been tried one by one.
