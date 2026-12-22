# NEX's remote calls: one shape, 95 functions

Scope: Alpha Sapphire v1.4 and Omega Ruby v1.4, `code.bin`. Sources: `src/main/nn/nex/ProtocolCalls_*.cpp`,
shared part `include/nn/nex/ProtocolCalls.h`.

Every function that calls the send routine `0x00161244` (95 of them, none matched before) is
one remote call of a NEX client protocol. 82 match now (27,736 B, both versions). Each does the same: lock NEX's core (`nn::nex::ScopedCS`),
build a `nn::nex::Message`, write the protocol's id and the method's number, write the parameters, note
where the results go, store the function that reads the reply in the protocol's table at
`method number - 1`, then send. The table's address tells the protocol, so there is one file for each table.

The functions that read the replies: [nex-replies.md](nex-replies.md).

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
- An array's element, or an object with an array inside, is written by its own method that takes the
  message as a **pointer** (`it->Write(&message)`): `0x002837B0`, `0x0027F1C8`, `0x0027EA84`.
- Two protocols (tables `0x0066DEA0`, `0x0066DEBC`) have the header inline. `0x001735B0` is called through
  a `ByteStream&` to the message (called on the message itself, it differs), the call's number and the
  method's number are written by a `Write<T>(T value)` that takes the value **by value**, and the lock's
  flag test is inline too.
- Dates are turned into 8 bytes by `0x004B1B08` in a small writer of their own.
- `mov r0, r0` before the parameters of `0x001469AC` and `0x00146AEC` is the base class's writer, which
  is empty.

## Functions behind an 8-byte start

36 of the 95 are the second half of a `functions.csv` entry: the entry starts with an add to `this`
(0x18 or 0x10) and a call the linker removed, then the real function begins 8 bytes in, with its own
`push`. `tools/tailstarts.py` does not list them. 28 were added to `extra_starts.txt` on 22 Dec 2026
and four more after them (`0x0027EA84`, `0x0027F6FC`, `0x0027FE18`, `0x00299958`), owner-approved; see
[function-boundaries.md](function-boundaries.md). The four left are the ones with the inline lock, open below:
`0x00162598`, `0x00270B30`, `0x00270C94`, `0x00270ED4`. The 8 bytes before `0x00299958` are still inside the
entry `0x002997A8`.

## Open

- `0x0028CBF0`, `0x0028CD5C`: 3 instructions, the order of `add r4, r0, #0x9c` and the copy of the
  second argument. They come out exact only when `this` is first copied to a pointer of its own; no reason
  for that copy is known, so it is not used.
- `0x00204394` (exact only with the arguments copied to references first, the same objection) and
  `0x00204638` (14 instructions): how the arguments reach the inline method.
- `0x002997A8`: 2 instructions, the stack slot of the first value.
- `0x0029D6F4`: 5 instructions, where the address of the nested array (`+4`) is formed.
- `0x001619AC`: 16 instructions. Checks an object's kind by name (virtual function 5, twice) and its sizes,
  stores two words and two floats in it, then sends it (method 1, table `0x00617C90`). The two floats come
  on the stack, so they are one parameter by value that is not a plain pair of floats (a pair with unions
  fits). Left: which of the object and the name is kept in a register during the check.
- `0x0024B710`, `0x0024BCA8`: steps of a client's state machine with the call inline; not tried.
- `0x00270B30`, `0x00270C94`, `0x00270ED4`, `0x00162598`: the lock's constructor is inline, and its state
  byte (`+0x2C`) is read twice in a row. Only a `volatile` field was found to do that, which is
  forbidden: [decision 0011](../decisions/0011-volatile-lock-state.md).
- `0x00280102` in `functions.csv` also holds a call, but is not a function (106 bytes, odd address).

## The constructors of the client protocols (22 Dec 2026, open: names)

11 constructors of 204 bytes, one per class: `0x0016281C` Utility, `0x00163A20` Subscription, `0x00172FEC`
MessageDelivery, `0x00271130` Rating, `0x00278B10` Ranking, `0x00287FEC` DataStore, `0x0028FBCC` MatchMaking,
`0x002916D8` NATTraversal, `0x00294A98` MatchMakingExt, `0x0029DD28` MatchmakeExtension, `0x0029FCB0`
NATTraversalReportInternal (the classes come from the vtable each one stores). They have the same code but for
the vtable and the text of the error.

What they do: `ClientProtocol(1)`; with an id other than 0, set the id, make a second object of the same class with id
0, and register that one under the id (`0x001792BC`) with the object that NEX's core holds. What the source needs:

- `set=fpreg`; with the default set 12 instructions differ.
- The lookup in the instance table is inline: index 0 is the table's own set (+0x04), others come from the vector at
  +0x44, a bad index reports line 0x49 and gives -1. The index is a local before the lookup. The object is in slot 13.
- One file per class: a second use of the lookup in the same file makes it a call. The error's text must be
  named inside the lookup (a template parameter does it); passed as an argument it takes a register early.
- `RootObject::operator new` (`0x0018490C`) is `throw()`; the second object is tested for 0.
- The `nop` after the second constructor comes from the compiler, not from a removed call.
- The id is set by a call to a function of another file, `strh r1, [r0, #0x20]` and a return, whose instruction the
  linker put in place of the call. `0x001792BC` shows it best: it saves registers around that store alone. About 30
  ways to have the compiler inline the setter all store from the other registers.

The game has no copy of the setter left, so its source is in `src/main/inlined/nn/nex/ClientProtocol.cpp`
([decision 0012](../decisions/0012-setters-only-inlined-by-the-linker.md)). With it `0x001792BC` matches
(`src/main/nn/nex/ProtocolTable.cpp`), and every word of the 11 is the game's in both versions. They are not
recorded: each one calls itself, and its own name has no line in `symbols.txt` yet.
