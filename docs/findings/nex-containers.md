# NEX's maps and sets: the library's trees with `MemAllocator`, 21 Dec 2026

The large red-black tree functions around `0x00182C30` and `0x0055xxxx` are the compiler's own
`std::map` / `std::set` code (`__rw::__rb_tree`), instantiated with NEX's allocator
`nn::nex::MemAllocator<T>` ([MemAllocator.h](../../include/nn/nex/MemAllocator.h)) instead of
`std::allocator`. They need no other revision of the library's headers.

## Matched (49 functions, 58,868 B, both versions)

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

## Open

- **`erase`, 1632 B, 12 copies (`0x00144B78`...), with its callers of 312 and 320 B, and
  `erase(first, last)`, 1884 B, 5 copies (`0x005561B8`...).** One instruction longer than ours,
  other registers. Some belong to the class-key maps above. Tried: six forms of `destroy`, eight
  keys (inline, inherited, member and out-of-line destructors), five values, both flag sets.
- Inserts with larger values: `0x0018FBEC`, `0x0055E400`, `0x005524C0`, `0x0016F538`.
