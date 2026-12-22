# NEX's maps and sets: the library's trees with `MemAllocator`, 21 Dec 2026

The large red-black tree functions around `0x00182C30` and `0x0055xxxx` are the compiler's own
`std::map` / `std::set` code (`__rw::__rb_tree`), instantiated with NEX's allocator
`nn::nex::MemAllocator<T>` ([MemAllocator.h](../../include/nn/nex/MemAllocator.h)) instead of
`std::allocator`. They need no other revision of the library's headers.

## Matched with one instantiation per copy (49 functions, 58,868 B, both versions)

| Function | Copies | Flags | What it shows |
|---|---|---|---|
| `erase(iterator)`, 1628 B | 13 | default (`fpreg` gives the same) | `destroy()` keeps its pointer in a local |
| `_C_insert`, 892 B, `u32` key | 9 | `fpreg` | 4-byte value |
| `_C_insert`, 892 B, `u16` key / `u8` key | 3 / 1 | `fpreg` | 4-byte value |
| `_C_insert`, 876 B, a set | 4 | `fpreg` | 4-byte key, compared unsigned |
| `_C_insert`, 892 B, class key | 3, and 1 with a `u8` value | `fpreg` | the key has its own copy constructor and destructor |
| `erase(first, last)`, 1900 B, `erase` inlined | 9 (4 in modules) | `fpreg` | the map's `erase` is used once in its file |
| `erase(first, last)`, 340 B | 2 | `fpreg` | calls the matched `erase` of the same map |
| `insert(value)`, 300 B | 2 | `fpreg` | calls the matched `_C_insert` of the same map |
| `operator[]`, 328 B | 2 | default (`fpreg` gives the same) | the same; one `u32` key, one `u16` |

Sources: `TreeErase.cpp`, `TreeEraseRange.cpp` and `TreeInsert.cpp` in `src/main/nn/nex/`, and
`TreeEraseRange.cpp` in `src/<Module>/nn/nex/` of `DllBattleMatch`, `DllBattleVideoPlayer` and
`DllField`. The tree functions they call are bound in `config/as-v1.4/symbols.txt` (17 lines), each
address read at the caller.

## Evidence

- **The allocator's name** is in the type information (`config/as-v1.4/classes.csv`:
  `MemAllocator<StationProbe>`, `MemAllocator<URLProbe>`). `_C_insert` calls `0x00184910`, the
  allocating half of what `0x001609E0` frees ([nex-root-object-delete.md](nex-root-object-delete.md)).
- **What was wrong before.** With `std::allocator`, `erase` has the right size but 142 of 407
  words use other registers. With an allocator whose `destroy(p)` is `p->~T()` it is still 142;
  with `T* object = p; object->~T();` it is 0. A reference local gives 0 too, so the exact text
  is a guess; helper functions, casts and a null check do not give it.
- **`fpreg`** ([decision 0010](../decisions/0010-fpreg-without-float-copies.md)): used only where
  the table says so; every one of those functions was checked to differ with the default set.
- **Not known:** which map or set each address belongs to. Key and value types are guesses
  except for their size, comparison and copying.

## How to write one

Explicit instantiation of one member, with an opaque type per copy so each has its own symbol:
`template Map_X::iterator Map_X::erase(Map_X::iterator);`. Instantiating the public
`std::map` function instead inlines the member when it is used only once in the file.
`operator[]` is defined in the class, so instantiating it emits nothing: write a function that
indexes the map.

## The iterator comparisons decide the code

`erase` has several shapes for the same map type, and what picks one is **which comparisons of the
map's iterators the same source file also uses** (with the same compiler, flags and allocator):

| The file also uses | `erase(iterator)` | `erase(first, last)` calling it | `erase(first, last)`, inlined |
|---|---|---|---|
| neither | 1628 B | 340 B | 1900 B |
| `!=` | 1628 B | 320 B | 1884 B |
| `==` | 1632 B | (not seen in the game) | 1876 B |
| both | 1632 B | 312 B | 1880 B |

Checked with `u32`, `u16`, class and two-word keys, and with 13 compiler builds and about 1,500 flag
and allocator variants, none of which moves a function from one row to another. So these copies
match only in a file that has the map's real users. Instantiating a comparison on its own only to
get the code is not accepted here ("code whose only reason is the compiler's output"): write the
member that does the lookup or the loop, matched or marked open.

NEX has **its own map class derived from `std::map`** (`qMap` in `MemAllocator.h`, the name is a
guess). Destructors that destroy such a member are 2 instructions off with a plain `std::map` and
match with the extra level (`0x0021A6BC`, `0x0028EA4C`), and the class's own destructor exists out
of line (`0x002A0D74`). Its `Find(key, &iterator)`, returning whether the key is there, is what
`0x0028E648` inlines: that function is 10 instructions off with a plain `find`.

The maps free their node buffers through `0x00160F18`, not `0x001609E0` as the header had it.

## Larger keys and values

The inserts in `TreeInsertLarge.cpp` depend on the exact type, not only on its size:

- A **64-bit key** is a class around the value; a plain `u64` compares in another way.
- A **sequence number** is `LogicalClockTmpl<u16, s16>`, with its vtable stored in the node.
- A value **copied by a call** needs a declared copy constructor; a call by address from an inline
  one is 56 instructions off.
- NEX has **its own list class derived from `std::list`** (`qList`, a guessed name), as with the
  maps: its copy constructor `0x0018E160` is 4 instructions off with a plain `std::list`.

## Maps that are known

| Class | Map | Functions |
|---|---|---|
| `ConfirmFaultyStationTable` | +4, class key to `Entry*` | `0x00558EAC`, `0x0055950C`, `0x00559644` |
| `ConfirmFaultyStationTable::Entry` | +4, class key to `u8` | `0x005561B8`, `0x00556914`, `0x00556950` |
| `ElectionTable` | +4, two words to 0x28 bytes | `0x0055CF58`, `0x0055D5B8`, `0x0055D6F0` |
| `Selection` | +4, class key to a pointer | `0x00558230`, `0x00558890` |
| `SelectionMaster` | +0x28, `u32` to `Selection*` | `0x00565A4C`, `0x005661A8` |
| `ClientProtocolRequestBroker`, `RVClientCore` | +0x60, +0x28, `u16` to a pointer | `0x0056868C`, `0x002A0D74` |
| `BandwidthCounterMap` | +0xC, `u32` to a pointer | `0x00562EFC`, `0x00563658` |
| `StationManager` | +0x3C, `u32` to a pointer | `0x00557818` |
| `CallContextRegister` | +0x20, `u32` to `CallContext*` | `0x00171FCC`, `0x0018328C` |
| `CallContextRegister`, `ThreadVariable<u32>` | +0x3C and +0x40, `u32` to `u32` | `0x001838EC`, `0x001899A4` |
| `RoutingStream` | +8, address pair to time | `0x0055CA00`, `0x0055C3A4` |
| `RoutingStream` | +0x24, address to time | `0x0055059C` |
| `RoutingStream` (+0x80), `RelayStream` (+0x10) | +4, address to address and time left | `0x0018F728`, `0x00192404` |
| `Router`'s table (+8) | +4, port to address; +0x20, address to port | `0x00567768`, `0x0056710C`; `0x00550D74`, `0x00550718` |
| the ticket manager | +4, `u32` to ticket | `0x002282EC`, `0x005641A8` |
| `0x002A85B8` | a local map, id to object | `0x00564524` |
| `ProtocolRegistry` | +4, +0x20, `u16` to `Protocol*` | `0x0024F820` |
| the job scheduler | +0x110, 64-bit time to `Job*` | `0x00144B78`, `0x005532C4`, `0x005533FC` |
| `PRUDPStream` | +0x54, address and type to `PRUDPEndPoint*` | `0x00551290` |
| a member of `PRUDPEndPoint` | +4, sequence number to a packet | `0x00552874` |
| `PRUDPEndPoint` | +4, sequence number to a packet | `0x00551CEC`, `0x0055234C`, `0x00552484` |

Each is read from the class's constructor, destructor or the member named in its source file.

## Loops over a map

`0x00214B80` (296 B, drops a table's old addresses) matches with `fpreg`. What it needed was
**named locals**, not another loop: the last time as a `u64`, and the test as a `bool` before the
`if`. Written inside the expressions, both give the right size and 18 differences. The same change
takes `RoutingStream::Update` (`0x002268E4`) from 22 differences to 5.

Tried on the other open members (22 Dec 2026):

| Function | Named | Differences |
|---|---|---|
| `0x00293A0C` broker, removes a call | the core whose mutex it locks | 8 to 0, matched with `fpreg` |
| `0x00219FD8` `ElectionTable`, drops the expired | the test, as a `bool` | 21 to 3 |
| `0x002B28D0` `Selection::Remove` | a copy of the handle; the locked release is a member of the object | 21 to 5 |
| `0x00293300` broker, finds a call | nothing helped | 13 |

The last three have the right size and differ only in which registers hold two values. Other
comparisons, signed times, small time classes and reference locals do not swap them.

## Open

- **NEX's scoped lock** keeps a full frame when it leaves (`0x0017EA10`, `blne`, then `pop`), where
  armcc makes a tail call from every ordinary class we wrote. This holds back
  `ThreadVariable<u32>`'s `0x0052E7F8` and `0x0052E698` (each 5 off, only the tail call) and
  probably many other users; the smallest is `0x0017EB68` (60 B). One form gives the frame: a
  release that clears the flag and returns it, and a destructor that tests the result and clears
  the flag again. `0x0017EB68` is then 1 word off, its address literal, and `0x0052E7F8` has no
  difference, both compared in drafts, not with `match.py`. It is **not used**: that test can never
  be true, and nothing but the output speaks for it. `--exceptions` also gives the frame, but
  makes other functions worse (78 of 164 matched NEX functions change).
- **`0x00214EF4`** (316 B, removes an address from the table): right size, 21 differences. The game
  reads the key's address and port in each turn of both searches; ours reads them once before.

- **1632 B:** `0x00561E4C` (`DuplicationSpaceTable`, +0x14) and `0x00568D28` (`ProtocolRegistry`,
  +4 and +0x20). For the first no function of the game was found that compares with `==`: adding
  (`0x00272EB0`) and removing (`0x002730F8`) give 1628 B, so the library's own `insert` does not
  count as a use. With one, its destructor (`0x002732F4`) matches too. The second has its `==`
  (`0x0024F820`, matched), but only the map's destructor calls the erase, and then ours inlines it.
- **1884 B:** `0x00563A10`, the ticket manager's. Its callers are `0x00228764` (removes by key) and
  `AuthenticationClient`'s destructor; no function was found that compares with `!=`. Erasing by
  key does not count as a use: it gives 1900 B.
- **320 B:** `0x00569A20`, called only by `UpdateContextMap`'s destructor (`0x00250714`), which
  matches once something else in its file clears the map. **312 B:** `0x00558890`.
- `0x0054FF40` (1628 B) comes out whole in `RoutingStream.cpp`, but `functions.csv` ends it after
  166 bytes, so it cannot be counted.
- **The members marked open in the class files.** Most compare two 64-bit times or return a lookup's
  result in another register; the atomic releases (`0x0026C754`, `0x00227674`) look like inline
  assembly in the original headers.
- **`0x0055D72C`, `0x0055E400`** (980 B, `ElectionTable`'s insert and a copy): 21 differences at the
  right size. The key compares like `std::pair` (`<`, then `>`, then the second word); the value is
  0x28 bytes and starts with a copy of the key. What is missing is how the value is copied.
- **`0x0055192C`** (960 B, key: an `InetAddress` and a byte): 17 differences at the right size. The
  address orders by `(address << 32) | port` as `s64`, and `==` compares the two fields.
- `0x0018D2C8` (460 B), the user of the `SecurityContext` lists: see `TreeInsertLarge.cpp`.
