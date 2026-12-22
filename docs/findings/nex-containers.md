# NEX's maps and sets: the library's trees with `MemAllocator`, 21 Dec 2026

The large red-black tree functions around `0x00182C30` and `0x0055xxxx` are the compiler's own
`std::map` / `std::set` code (`__rw::__rb_tree`), instantiated with NEX's allocator
`nn::nex::MemAllocator<T>` ([MemAllocator.h](../../include/nn/nex/MemAllocator.h)) instead of
`std::allocator`. They need no other revision of the library's headers.

## Matched (34 functions, 39,832 B, both versions)

| Function | Copies | Flags | What it shows |
|---|---|---|---|
| `erase(iterator)`, 1628 B | 13 | default (`fpreg` gives the same) | `destroy()` keeps its pointer in a local |
| `_C_insert`, 892 B, `u32` key | 9 | `fpreg` | 4-byte value |
| `_C_insert`, 892 B, `u16` key / `u8` key | 3 / 1 | `fpreg` | 4-byte value |
| `_C_insert`, 876 B, a set | 4 | `fpreg` | 4-byte key, compared unsigned |
| `_C_insert`, 892 B, class key | 3, and 1 with a `u8` value | `fpreg` | the key has its own copy constructor and destructor |

Sources: `src/main/nn/nex/TreeErase.cpp`, `src/main/nn/nex/TreeInsert.cpp`.

## Evidence

- **The allocator's name** is in the type information (`config/as-v1.4/classes.csv`:
  `MemAllocator<StationProbe>`, `MemAllocator<URLProbe>`). `_C_insert` calls `0x00184910`, the
  allocating half of what `0x001609E0` frees ([nex-root-object-delete.md](nex-root-object-delete.md)).
- **What was wrong before.** With `std::allocator`, `erase` has the right size but 142 of 407
  words use other registers. With an allocator whose `destroy(p)` is `p->~T()` it is still 142;
  with `T* object = p; object->~T();` it is 0. A reference local gives 0 too, so the exact text
  is a guess; helper functions, casts and a null check do not give it.
- **`fpreg`** ([decision 0010](../decisions/0010-fpreg-without-float-copies.md)): every
  `_C_insert` differs with the default set.
- **Not known:** which map or set each address belongs to. Key and value types are guesses
  except for their size, comparison and copying.

## How to write one

Explicit instantiation of one member, with an opaque type per copy so each has its own symbol:
`template Map_X::iterator Map_X::erase(Map_X::iterator);`. Instantiating the public
`std::map` function instead inlines the member when it is used only once in the file.

## Open

- **Same shape already, waiting on symbols (15 functions, 19,036 B; not checked with
  `match.py`).** They call another tree function, whose mangled name has to be bound in
  `symbols.txt` first (17 lines): `erase(first, last)` with `erase` inlined, 9 x 1900 B
  (`0x0055AD7C`, `0x0055B890`, `0x0055DB00`, `0x0055E8A4`, `0x00560538`,
  `DllBattleMatch:0x0000D498`, `DllBattleVideoPlayer:0x000075EC` and `0x0000DEA8`,
  `DllField:0x000EB920`); the same not inlined, 340 B (`0x005599FC`, `0x0055ABEC`);
  `insert(value)`, 300 B (`0x0016F8D0`, `0x005589C8`); `operator[]`, 328 B (`0x0018D494`,
  `0x00183DA8`).
- **`erase`, 1632 B, 12 copies (`0x00144B78`...), with its callers of 312 and 320 B, and
  `erase(first, last)`, 1884 B, 5 copies (`0x005561B8`...).** One instruction longer than ours,
  other registers. Some belong to the class-key maps above. Tried: six forms of `destroy`, eight
  keys (inline, inherited, member and out-of-line destructors), five values, both flag sets.
- Inserts with larger values: `0x0018FBEC`, `0x0055E400`, `0x005524C0`, `0x0016F538`.
