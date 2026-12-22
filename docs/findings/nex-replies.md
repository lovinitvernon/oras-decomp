# NEX's replies: who reads the answer to a remote call

Scope: Alpha Sapphire v1.4 and Omega Ruby v1.4, `code.bin`. The calls themselves:
[nex-protocol-calls.md](nex-protocol-calls.md).

## The dispatchers (11, all matched)

Each protocol client has a 132-byte function that takes the method's number from the reply (15 bits),
reports error `0x80010002` when it is 0 or past the last method, and else calls the entry of the client's
table, if there is one. They differ only in the table and the number of methods. Source:
`src/main/nn/nex/ProtocolReplies.cpp`. The shared body must be a template used once per client (an inline
function with 11 users is not inlined), with the error declared before its code.

## The readers

The calls fill the tables with 81 different functions; 25 are empty (4 bytes, matched before). The other 56
(about 34.9 KB) read results: each asks the call's context for the place of result `n` (`0x001722D0`), and reads
into it, or into an element of a throw-away **array of one** when the caller gave no place. The array is why
the constructor and destructor are passed to the array helpers `0x0010018C` and `0x00100294`.

What the source must look like (each changed the code):

- the pointer is turned into a reference first (`T& value = *result;`), then read;
- a class read part by part returns something from its reader, and the function returns early after
  reading into the caller's place; otherwise the last call becomes a jump. A class read by one function of
  its own has the plain `if`/`else`. `0x00285768` is read part by part and has the plain form;
- a part that is a class itself is taken by reference first.

| Readers | State |
|---|---|
| `0x0028FB90`, `0x00294A5C` (a flag) | matched, `src/main/nn/nex/ReplyReaders.cpp` |
| 19 of 96 to 240 bytes: `0x00278754`, `0x0027FF80`, `0x00282290`, `0x00283668`, `0x0028416C`, `0x0029AE00`, `0x00286E84`, `0x002848B4`, `0x00285F44`, `0x002856A0`, `0x00285E7C`, `0x00285FF4`, `0x002836E0`, `0x00285768`, `0x00286DB4`, `0x00285C54`, `0x00286840`, `0x00286A10`, `0x00286920` | matched, same file; the constructors and destructors they pass are in `symbols.txt` (22 Dec 2026, owner-approved; the class names are made from the constructor's address) |
| `0x002810B8` | same source as `0x00282290`, but its entry ends 30 bytes early, at a row (`0x00281112`, thumb) that lies inside it |
| `0x0029B014` (u32) | matched, same file (22 Dec 2026) |
| `0x002847A8` (u64), `0x0029B0B4` | open, see below |
| 31 of 324 to 1,920 bytes | open, see below: 7 without lists; the others read lists in a loop or were only looked over |

## A number read in place

A number is put together from its bytes (`b[0] | b[1] << 8 | ...`); the compiler turns that into its word load
plus one byte load. Asking the buffer whether enough bytes are left, and loading from it, are small functions
of the buffer. The helper takes pointers and works through references; with reference parameters 18 words
differ. The same read in functions of its own (`0x0052B818` u32, `0x0052B888` u16) is 6 instructions off
this way, and the u64 one is not close yet.

## The larger readers: what is known (22 Dec 2026, none matched)

- **Without lists:** `0x00299A68`, `0x00287E68`, `0x002854A8`, `0x00295D90`, `0x00295344`, `0x00295674`,
  `0x00291264` read several results. `0x00299A68`, `0x00295D90`, `0x00295344` and `0x00295674` take the places from
  an array of pointers at context +0x60. The others ask by number, and each number is prepared before the call for
  the result before it, as `index++` in the argument does. With an object that holds only the reader, `0x0029B0B4` has the right size and
  5 instructions differ: the index and the context have each other's register. Not found: what swaps them
  (tried: the order of parameters and of locals, index or context in an object, by value or by reference).
- **The sets of four** (`0x002829B8` and `0x0028326C`, `0x00283970`, `0x00283D6C`; `0x00162BE0` and
  `0x0016301C`, `0x00172770`, `0x00172BAC`) have no differences inside the set: one source is enough for each.
- **How a list is read** (`0x002829B8`, 1,020 B; best attempt 12 instructions off, not counting registers, with a different form for each place): the list is a
  `std::vector` with `MemAllocator`. It is cleared, the count is read, then each element is read into a local and
  added with `insert(end(), element)`; when the reader has failed the list is cleared again. `push_back` gives
  other instructions. The element class must have its own assignment operator (`0x00163EB4`), or the clears
  become calls. The caller's place and the throw-away list need a function each, because one inline function used
  twice stays a call.
- Not found for the lists: one form for both places. The second clear is unrolled for the caller's list and not for
  the throw-away one; an early return gives the first, `if`/`else` the second. The stack is also smaller than the
  game's.

The 11 constructors of 204 bytes (`0x0016281C`, `0x00163A20`, `0x00172FEC`, ...) have one shape and are the next
group here.
