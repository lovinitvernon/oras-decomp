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
| `0x0029B014` (u32), `0x002847A8` (u64), `0x0029B0B4` | open: the number is put together from its bytes in a way not found yet |
| 31 of 324 to 1,920 bytes | not tried: lists of results, read with a loop |

The 11 constructors of 204 bytes (`0x0016281C`, `0x00163A20`, `0x00172FEC`, ...) have one shape and are the next
group here.
