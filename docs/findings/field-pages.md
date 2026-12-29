# Pages and parts of the field module: how their steps were written

Scope: `DllField` of Alpha Sapphire v1.4; the matches hold in both games (27 Dec 2026). Every name is a guess.
Sources: `Field*Page*.cpp` (in several folders of `src/DllField/`), `FieldAsk*.cpp`, `FieldStepPlaces.cpp`.

- **Asking for another page.** The request block is cleared with `memset(ask, 0, sizeof(X))` of its exact size
  (0x10 to 0x58, by the kind of page), not by a constructor: the row of zero stores is the compiler's expansion.
- **Sending the page's state** is one static step (`FieldSendPages.cpp`). The number returned as a 16-byte object is
  bound to a `const&`: this gives its second copy on the stack.
- **How often a static step is used in the file matters.** Used once it compiles differently from used twice, and two
  such steps in one function can make the stack 0x10 larger. So check a near miss alone in its file, and write one of
  the two steps out in the function.
- **State machines of a page** (`FieldPageStates.cpp`): one static step per state returns the next state as `u8`; the
  function itself is a chain of `if (state == ...)`, not a `switch`.
- **Two zero words stored by one `stm`** can be one `unsigned long long` member set to 0.
- **`mov rX, #id; mov rY, #1` before a call in both arms** is a static step that takes the owner, the pane and the flag.
- **A result narrowed after a call** (`sxth` on the call's result only, not on the other arm): the cast stands on the
  call inside `a ? (s16)f() : 0`, the import itself returns a full word (`0x0007F694`).
- **A field read after the call before it** (`0x00047E94`, `0x0004804C`): write the call in the function and only the
  stores after it as a static step; a step that also holds the call reads its argument first.
- **Vector sums of the walking steps** (`FieldWalkSteps*.cpp`, 15 functions of five shapes). The loads and stores come
  out as "one component alone, the other two as a pair" only when the sum is made by a constructor from three values
  (`Unk_C3 sum(a.x + b.x, ...)`); a step that writes through a pointer gives other pairs.
- **Which stack slot a vector gets depends on how it is passed**, not only on the order of declaration: a vector whose
  address goes through a small inline step (`AddressOf(const Vec3&)`) changes place with one passed as `&v`. A sum kept
  as `const X&` is also placed differently. When only the slots differ, try these ways to pass it, each with both flag sets.
- **A local whose address is passed inside its own braces** can share the stack words of a later call's arguments
  (`0x0008A268`, in `FieldSideAsks.cpp`).
