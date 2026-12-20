# Skipped functions

Atlas entries we tried, or looked at, and left unmatched, with the reason. They are kept here
so `scripts/scan.py` leaves them out of new candidate lists (it reads the `Module:0xADDR`
column). Remove a row once its function is matched or its entry is fixed in
`config/as-v1.4/functions.csv`.

Reasons fall in two groups:

- **differs**: a real function whose code we could not reproduce after a few honest tries.
  Worth another look later, when more of its callers or class are known.
- **not a function**: the Atlas entry is not one whole function (a fragment, a thunk, or an
  entry with a wrong size), so `tools/match.py check` cannot give MATCH for it as listed.

The bounded harder-function pass, grouped experiments, and working techniques are in
[tricks.md](tricks.md). Only exact, honest matches were removed below.

Two whole families of small structors are left out on purpose and described in
[tricks.md §6](tricks.md#6-empty-structors-across-all-programs), not listed here
row by row: deleting destructors (`store vtable; b operator delete`) outside
DllBattle, which need a per-module `_ZdlPv` binding that `tools/match.py` cannot
express yet, and 26 constructor-labelled `store; bx lr` copies paired with a
non-slot `store; b delete` for the same vtable, whose identity is ambiguous.

| Function | Group | Reason |
|---|---|---|
| DllField:0x0000A094 | differs | Clears the words at +0x14 and +0x18 through `r2`. Seven parameter/return-list trials still chose `r1` as scratch. A live argument is one hypothesis, not a proven signature; no guess was retained. |
| DllField:0x00007E9C | differs | Sets the flag at +0x1C0 and the byte at +0x1C2 from the third argument. Both store orders in the source give the other instruction order. The register choice suggests code around it that is still unknown (for example an inlined caller). |
| DllField:0x000E0D48 | differs | Calls `f_DllField_0006644C` on the object it is given, but the game keeps a full `push {r4, lr}` / `bl` / `pop` frame where armcc makes a tail call from every simple form we tried. Probably a return value converted or discarded in a way we have not found. |
| DllField:0x000E97CC | not a function | A this-adjusting thunk (subtract 0x2C from `this`, then branch to the real overrider). armcc only emits it alongside the full overrider, a larger function we have not matched. |
| DllField:0x00006578 | not a function (for now) | A destructor-like wrapper that calls a base destructor and returns through `pop`. It has to be written as a real `~Class()` with a base class, and match.py finds destructors by class name, which needs a real name for the class (and its base) first. |
| DllBattle:0x00079B48 / 0x00079B70 | not a function | The Atlas entry at 0x79B48 is 48 bytes, but the function there ends at 0x79B70 with `bx lr`. 0x79B70 is the start of another function the Atlas does not list, so neither has a correct size in functions.csv. |
| DllField:0x000B5390 | not a function | A fragment: it sets `r3` and branches into the middle of the next function (a shared tail), so it has no source form of its own. |
| DllBattle:0x000D3B18 | differs | The repeated-byte helper now reproduces the inline fill, but the halfword store precedes the second word store instead of following it. Six bounded permuter attempts gave no improvement; this group member remains unmatched. |
| DllBattle:0x000D0EF0 | differs | A getter with a `mov r0, r0` (a NOP) in it. A plain getter, an inline accessor and a downcast all compile without it, and `__nop()` would only copy the bytes, so it is left for when we know where the NOP comes from. The same goes for DllBattle:0x000D10C4, 0x000D113C, 0x000D1498, 0x000D1F70 and 0x000A16A4. |
| DllBattle:0x000D10C4 | differs | A `mov r0, r0` getter, as DllBattle:0x000D0EF0. |
| DllBattle:0x000D113C | differs | A `mov r0, r0` getter, as DllBattle:0x000D0EF0. |
| DllBattle:0x000D1498 | differs | A `mov r0, r0` getter, as DllBattle:0x000D0EF0. |
| DllBattle:0x000D1F70 | differs | A `mov r0, r0` getter, as DllBattle:0x000D0EF0. |
| DllBattle:0x000A16A4 | differs | A `mov r0, r0` getter, as DllBattle:0x000D0EF0. |
| DllField:0x0000D5BC | differs | Same shape as DllField:0x0000A094 (a live `r1`). |
| DllField:0x000E137C | differs | Same shape as DllField:0x000E0D48 (a full frame where armcc makes a tail call). |
| DllBattle:0x00077B40 | not a function | Its literal-pool load reads a word inside another function's pool, so the size or start in the Atlas is wrong. |
| DllField:0x000E9028 | not a function | A this-adjusting thunk (`sub r1, r0, #0x74`), as DllField:0x000E97CC. |
| DllBattle:0x0004EEFC | not a function | The Atlas size runs past the function's `bx lr` into the code after it. |
| DllBattle:0x0009A2E4 | not a function | The Atlas size runs past the function's return into the code after it. |
| DllField:0x000DC4A8 | differs | An empty counting loop; armcc removes a loop with no effect, so no honest source keeps it. |
| DllField:0x00038DFC | not a function (for now) | A conditional call (`bleq`) through an import veneer; calls through veneers only reach MATCH? until imports are linked. |
| DllField:0x0003037C | not a function | Branches into the middle of other functions' bodies (shared tails). |
| DllBattle:0x000132AC | differs | Sets the three scales at +0x40 to one value and marks the object changed (class Unk_DllBattle_00012EAC). armcc schedules the `mov r1, #1` before the last float store; the game stores first. Field-by-field, reversed and through a local `Vec3` all give our order. |
| DllBattle:0x00086844 | differs | Compares the word at +0x274 with the first word of a key (`>`). Small key-class operators, mirrored operands, return-type alternatives and three permuter attempts still differed in registers/order. The linked cases are DllBattle:0x00087DEC (`==`), 0x00087E04 (`<`) and 0x00088F38 (`!=`); the operator hypothesis remains unproven. |
| DllBattle:0x00087DEC | differs | As DllBattle:0x00086844 (`==`). |
| DllBattle:0x00087E04 | differs | As DllBattle:0x00086844 (`<`). |
| DllBattle:0x00088F38 | differs | As DllBattle:0x00086844 (`!=`). |
| DllField:0x000129B8 | differs | Answers whether a call answers 0. Six callee/wrapper return-type forms and two permuter attempts still differed in the `movne`/`moveq` order or removed the frame. The linked cases are DllBattle:0x000485F0 and DllBattle:0x00002474. The callee entry is incomplete and its exact return type remains unknown. |
| DllBattle:0x000485F0 | differs | The `movne`/`moveq` order of DllField:0x000129B8. |
| DllBattle:0x00002474 | differs | The `movne`/`moveq` order of DllField:0x000129B8 (after a virtual call). |
| DllBattle:0x000456A8 | differs | Sets a word of a global to 0x680 when it is not already. The game loads the constant before the word. Also DllBattle:0x0003F064 and 0x0003C060, the same shape with other constants. |
| DllBattle:0x0004F594 | differs | Twice a value plus bit 0 of the flags, as a byte. The game uses conditional `lsl`/`add`; ours an `and`/`add`. |
| DllBattle:0x0007F738 | differs | Packs two 6-bit values; the game builds the low part first. Every order we wrote gives the high part first. |
| DllBattle:0x0004FD78 | differs | Packs a kind and an index into a word; the game uses a pool mask and `bic`. Bitfield and shift forms both differ. Also DllBattle:0x0004FDE8 (the same shape). |
| DllField:0x000397C8 | differs | Copies four floats through VFP registers (`vldmia`/`vstmia`); our struct and field copies use core registers. Also DllBattle:0x000132C4 (vectors copied the same way). |
| DllBattle:0x0003E994 | differs | Copies a vector into an object at +0x2B0; the game loads the source before the object pointer. |
| DllBattle:0x00063FA0 | differs | Copies a word and a half word; the game uses `r3` for the second, which suggests a live `r1`. The same goes for DllBattle:0x00063FB4 (a byte) and DllBattle:0x000D3AFC. |
| DllBattle:0x00063FB4 | differs | As DllBattle:0x00063FA0. |
| DllBattle:0x000D3AFC | differs | As DllBattle:0x00063FA0. |
| DllBattle:0x0007ACEC | differs | Copies two words with separate `ldr`/`str` where armcc merges them into `ldm`/`stm`. |
| DllField:0x00082FE4 | differs | Writes 1 and a byte into two words; the game uses two `str` where ours merges them into `stm`. The same goes for DllField:0x00068484. |
| DllField:0x00068484 | differs | As DllField:0x00082FE4. |
| DllBattle:0x0003ECC8 | differs | Calls one of two functions by a state byte; the game's branches are laid out the other way round from every `if`/`switch` we wrote. |
| DllBattle:0x0000CF54 | differs | Calls a function of the object at +0x40 with two words (class Unk_DllBattle_0000EF38); the game moves the second argument after the `and`. |
| DllField:0x000C5D54 | differs | True when there is no object at +0x2C, else a virtual call; the branch layout differs. |
| DllField:0x000DB4D4 | differs | Sets bytes and words of the object it is given while keeping `r0`; ours reuses `r0` as scratch. |
| DllBattle:0x000768C8 | differs | Packs 3 and two 3-bit values into a word; the operation order differs from every form we wrote. |
| DllBattle:0x00046490 | differs | Whether a virtual call answers 0x6D or 0x6E; the comparison order differs. |
| DllField:0x0004BBF8 | differs | A call with a stack argument; the game loads the argument before setting the constants. |
| DllBattle:0x00080230 | differs | Tests two bit groups of a value; the branch layout differs. |
| DllBattle:0x0003F064 | differs | The shape of DllBattle:0x000456A8, with 0xECA. |
| DllBattle:0x0003C060 | differs | The shape of DllBattle:0x000456A8, with 0x1248, and answers true. |
| DllBattle:0x0004FDE8 | differs | The shape of DllBattle:0x0004FD78. |
| DllBattle:0x000132C4 | differs | Copies two vectors through VFP registers, as DllField:0x000397C8. |
| DllBattle:0x00013B80 | differs | The real virtual complete destructor at 0x13BC4 matches, but its deleting counterpart uses a different initial register/load schedule. Out-of-line cleanup, an inline cleanup helper, and an ordinary operator delete call did not resolve it. |
| DllBattle:0x0002DE58 | differs | The real virtual complete destructor at 0x2DEB8 matches; the deleting counterpart differs in its initial vtable/member-load schedule. Explicit null checks, an inline cleanup helper, and alternate allocator-pointer types did not resolve it. |
| DllBattle:0x000D0CCC | differs | A virtual destructor with an imported base destructor and allocation at +0x180. Natural C++ gets the right size and call targets, but orders the initial member load and vtable write differently. No manual vtable store was used. |
| DllBattle:0x000D0C8C | differs | The deleting counterpart of 0xD0CCC also differs in the initial schedule and a no-op before its final delete tail call. Its unmatched class declaration was not retained. |
| DllBattle:0x00061554 | differs | Virtual constructor initializes +0x28, +0x30 and the pointers at +0x34/+0x38/+0x3C, then calls 0xD736C with a stack argument. Natural initializers and alternate helper return types keep the right size but save extra registers and schedule the stack argument/vtable differently. |
| code.bin:0x0011777C | not a function | A lone `bx lr` that the instruction before it runs on into: the return of the function before, not a function of its own. |
| code.bin:0x001236C8 | not a function | A lone `bx lr` that the instruction before it runs on into: the return of the function before, not a function of its own. |
| code.bin:0x00132094 | not a function | A lone `bx lr` that the instruction before it runs on into: the return of the function before, not a function of its own. |
| code.bin:0x0014EA9C | not a function | A lone `bx lr` that the instruction before it runs on into: the return of the function before, not a function of its own. |
| code.bin:0x00177900 | not a function | A lone `bx lr` that the instruction before it runs on into: the return of the function before, not a function of its own. |
| code.bin:0x00192400 | not a function | A lone `bx lr` that the instruction before it runs on into: the return of the function before, not a function of its own. |
| code.bin:0x0052B4F4 | not a function | A lone `bx lr` that the instruction before it runs on into: the return of the function before, not a function of its own. |
| code.bin:0x00303E0C | not a function | A lone `bx lr` reached only by a `b` from inside the function before it (a shared return), never called or stored. |
| code.bin:0x003A4734 | not a function | A lone `bx lr` reached only by a `b` from inside the function before it (a shared return), never called or stored. |
| code.bin:0x00467C44 | not a function | A lone `bx lr` reached only by a `b` from inside the function before it (a shared return), never called or stored. |

| DllBattleMatch:0x00005144 | differs | Sets a byte only when the one at +0x6C is zero, then answers 1; the game branches around the store where we merge it into a conditional move. Three source shapes tried. |
| DllBattleMatch:0x000105F4 | differs | The shape of DllBattleMatch:0x00005144. |
| DllContest:0x00011ED8 | differs | Tests bit 19 of the word at +8 of an array element; the game folds the array base in with a shifted add where we keep a separate multiply-add. |
| DllContestOhirome:0x00001418 | differs | An address from a base plus a 12-byte stride; the game folds the stride in with one add the compiler will not produce from the field access. |
| DllKawaigari:0x00010924 | differs | A three-way compare of two words answering 1, 0 or -1; the branch order the compiler emits differs. |
| DllField:0x000E6730 | differs | An Atlas entry whose listed body is a 92-byte jump table; not the 20-byte comparison the entry suggests. |

| DllField:0x000DCF98 | differs | Sets a kind byte, an empty byte and two empty words through its argument; the game keeps the kind in r3 and zero in r2, we always pick r2 and r1. All 24 statement orders tried. |
| DllField:0x000DE2A4 | differs | The shape of DllField:0x000DCF98, with kind 6. |
| DllField:0x000DF33C | differs | The shape of DllField:0x000DCF98, with kind 3. |
| DllField:0x000DF7EC | differs | The shape of DllField:0x000DCF98, with kind 4. |
| DllField:0x000DF95C | differs | The shape of DllField:0x000DCF98, with kind 5. |

| DllField:0x000DCF98 | differs | Also open as a repeated shape (5 instances, kinds 2 to 6): sets a kind byte, an empty byte and two empty words. The game keeps the kind in r3 and zero in r2; every statement order and both a pointer argument and a member give the other registers. |
| DllBackGround:0x00004640 | differs | Also open as a repeated shape (80 instances): fills four floats with two pairs of constants. The game loads both with vldr from the pool and stores s1 twice then s0 twice; an aggregate copy and per-field stores both schedule differently. |

| code.bin:0x00534F14 | differs | Array setup: allocates as many words as a global count says (calling a handler first when the count is -1) and placement-constructs each from +0x10. The bytes match but for r4 and r5 swapped (`this` and the count's address); the register choice suggests a source shape around the count we have not found. The same for its 10 copies below (dupes.py's normalized code). |
| code.bin:0x00535054 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x00535194 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x005352D4 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x00535414 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x00535554 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x00535694 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x005357D4 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x00535914 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x00535A54 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x00535FE4 | differs | A copy of code.bin:0x00534F14, the same reason. |
| code.bin:0x004AF36C | differs | `new` of 0x44 bytes and a tail call to a constructor taking 0: a placement `new` with its null check. The constructor call cannot be checked: tools/match.py resolves a constructor only by an address in its mangled name, and this project names classes by their vtable. Renaming the class to suit the resolver would be a workaround. The same for its 11 copies below (dupes.py's normalized code). |
| code.bin:0x004AF6B8 | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004AF79C | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004AFD94 | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004AFF0C | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004B0344 | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004B077C | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004B07A0 | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004B0940 | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004B099C | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004B09EC | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004B0D18 | differs | A copy of code.bin:0x004AF36C, the same reason. |
| code.bin:0x004F9008 | differs | Static initializer of a global Unk_FloatQuad built as (0.7, 0.7, 1, 1), as the 54 module copies (scripts/families.py floatquad). In code.bin the global's address cannot be checked: the file defines the global, and code.bin has no relocations to tie it to the game's address, so tools/match.py says MATCH?, not MATCH. The same for its 18 copies below (dupes.py's normalized code). |
| code.bin:0x004F9034 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FA3DC | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FA8BC | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FB364 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FF030 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FF82C | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FF858 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FF884 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FF8FC | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FF928 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x004FF954 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x005003FC | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x00500504 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x00500530 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x0050055C | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x00500860 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x00500940 | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x005014EC | differs | A copy of code.bin:0x004F9008, the same reason. |
| code.bin:0x00182C30 | differs | The library's red-black tree `erase(iterator)` (`__rw::__rb_tree<...>::erase`, an `std::map`/`std::set` instantiation). The compiler's own `<map>` gives a function of the same size, 1628 bytes, and the same code, but 142 of 407 words use other registers (r6/r7, r5/r6/r7), for every key type, every 4.1 build, every flag and `_RWSTD_` define tried; 4.0 gives 1604 bytes. Most likely a slightly different revision of the library's headers. Its copies are instantiations for other types. |
| code.bin:0x001899A4 | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x00192404 | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x00550718 | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x00553438 | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x00559B8C | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x0055A590 | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x0055C3A4 | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x0055F04C | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x00565038 | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x0056710C | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x00567C78 | differs | A copy of code.bin:0x00182C30, the same reason. |
| code.bin:0x005693C4 | differs | A copy of code.bin:0x00182C30, the same reason. |
| DllBattle:0x000B0E4C | differs | Ability handler (two f_DllBattle_00071668 checks, then f_DllBattle_00050DC0(0x32, 0x14CD)). Only the order of the three argument copies at the start differs (game: r3, r1, r2); six phrasings and parameter types tried. Its 17 twins wait on it. tools/local/permute.py, 1000 tries: no change. |
| code.bin:0x002E9C24 | differs | Visitor: calls slot 15 on the visitor, then slot 4 on each child of an array read with one ldrd from a sub-object at +0x10. Our loops come out rotated (test first, no jump to the test) and keep the visitor in r6 from the start; eight forms tried (locals, while, inline list method, Begin/End). Its 13 twins wait on it. tools/local/permute.py, 1000 tries: no change. |
| code.bin:0x00152980 | differs | ORs sub_0016B23C(+4) with an optional slot-7 call on the object at +8 when its byte at +4 is set. Same code, but the game keeps this in r4, the result in r5 and the arguments in r6/r7 where ours swaps them; seven forms tried. Its 10 twins wait on it. tools/local/permute.py, 1000 tries: no change. |
| DllBattle:0x0003FF10 | differs | The same test as the matched `DllBattle:0x000466AC` (inactive, or not blocked and value >= limit) with another block layout: the game jumps over an unconditional `b` to the false return. Thirteen phrasings (early returns, nested ifs, else-if, one expression, a result local, inline IsBlocked/IsReached) all give our two-branch layout, 12 words off. Likely an inlined helper of unknown shape. |
| DllBattle:0x0007C0D8 | differs | Stores a vector at +0x1F0 of the object at +0x2B0, negating x and setting the byte at +0x200 when x is negative; y and z are copied through core registers (so not floats in the source, or not touched as floats). With integer y and z and a local for the object after the test, only the order of the first two loads and an r3/ip swap differ (5 words); six more forms gave no progress. tools/local/permute.py, 1000 tries: no change. |
| DllField:0x0007E1E0 | differs | Clears the byte at +0xCC and sets the vector at +0xD0 to (0, 0, 0). The game builds the vector in a 16-byte stack temporary (three VFP registers, vstmia) and copies it with ldm/stm, keeping a frame; every form we tried (plain struct, constructor with init list or body, user operator=, a base/derived pair with slicing or Base::operator=, a factory function, a named local, an array member) stores the zeros straight into the field. Probably the real vector class (an SDK or library type) has a shape we have not found. |
| DllBattle:0x000D7C7C | differs | Copies one vector to +0x4 and +0x1C and another to +0x10, stores a word at +0x2C and clears +0x28 and the byte at +0x30. The game reads each vector with one vldmia and writes it with three vstr. A plain struct copies through core registers; a member-wise operator= that reads all three first gives vstmia stores and merges +0x28/+0x2C into one stm (14 words off). Eight forms tried, among them Set(), arrays and a base/derived pair. Likely the same unknown vector class as DllField:0x0007E1E0 and DllField:0x000C6298. |
| DllField:0x000C6298 | differs | Clears an object whose vector at +0xC is set to (0, 0, 0). The game keeps 0.0 in s16 (vpush d8) and passes it as three VFP arguments to an inlined setter or constructor (vmov s0-s2, vstmia); every form tried (Set(), init-list or body constructor, operator=, a factory returning by value) stores the zeros directly. Likely the same unknown vector class as DllField:0x0007E1E0. |
| DllBattle:0x00029A50 | differs | Sets the three floats at +0x40 to a scale (or 1 + (scale - 1) * 0.5 when the bool argument is set) and the byte at +0x4C to 1. Only the place of the `mov r2, #1` differs: the game loads it before the branch, ours just before the store. Seven forms tried (inline setters with and without the flag, the flag first, a vector constructor). tools/local/permute.py, 1000 tries: reordering the stores lowered the count by alignment only, not a real improvement. |
| DllField:0x000408AC | differs | Sets the byte at +0x10 to 0x16, calls f_DllField_00090648 with the word at +0x36C0 of the owner's work area, and increments the word at +0xC while it stays non-negative. Only the prologue order differs: the game stores 0x16 before saving `this` in r4. Five forms tried (locals for the target and the owner, the store after the load, the increment rewritten). tools/local/permute.py, 1000 tries: no change. |
| code.bin:0x0039B594 | differs | Copies a vector arriving in s0-s2 to +0xE8 (the field the matched `H3dModel::SetPosE8(const Vec3*)` at 0x0039B580 sets), through a stack temporary and a frame that saves `lr`. The smallest case of an open shape; see [tricks.md](tricks.md#open-vfp-vector-shapes-no-source-has-reproduced-yet) for the forms, compilers and flags tried. |
