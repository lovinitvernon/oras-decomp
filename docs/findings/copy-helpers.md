# The compiler's own fill and copy helpers

Status: **bytes verified in both games**; the names are in `config/as-v1.4/symbols.txt` since
28 Dec 2026, with the owner's yes.

For a short fill or copy (5 to 12 bytes) the compiler writes a small function of its own into the
object and calls it. The number at the end is how many bytes it fills or copies. A source that
copies such a struct is right, but `tools/match.py` can only count it when the call's name has an
address.

## How it was checked

A test source makes the compiler write every helper from 5 to 12 bytes: `memset` with a value that
is not 0, and copies of byte structs inside arrays. The bytes of each helper it wrote were compared
with the game's bytes at the address below, in Alpha Sapphire and in Omega Ruby, with the default
flags and with `set=fpreg`: 25 places, all the same.

The helpers of 5, 6 and 8 bytes have the same size, but not the same bytes, so the comparison also
proves which one it is.

| Program | Alpha Sapphire | Omega Ruby | Bytes | Symbol |
|---|---|---|---|---|
| code.bin | `0x0012FF84` | `0x0012FF84` | 20 | `__ARM_common_memcpy4_8` |
| code.bin | `0x0016C00C` | `0x0016C00C` | 20 | `__ARM_common_memcpy4_5` |
| code.bin | `0x004F2E44` | `0x004F2E4C` | 24 | `__ARM_common_memset4_5` |
| code.bin | `0x004F2E5C` | `0x004F2E64` | 24 | `__ARM_common_memset4_8` |
| DllBattle | `0x0005BA4C` | `0x0005BA4C` | 24 | `__ARM_common_memset4_8` |
| DllBattle | `0x00063FA0` | `0x00063FA0` | 20 | `__ARM_common_memcpy4_6` |
| DllBattle | `0x00063FB4` | `0x00063FB4` | 20 | `__ARM_common_memcpy4_5` |
| DllBattle | `0x0007611C` | `0x0007611C` | 24 | `__ARM_common_memset4_6` |
| DllBattle | `0x0007ACEC` | `0x0007ACEC` | 20 | `__ARM_common_memcpy4_8` |
| DllBattle | `0x000D3AFC` | `0x000D3AFC` | 28 | `__ARM_common_memcpy4_7` |
| DllBattle | `0x000D3B18` | `0x000D3B18` | 28 | `__ARM_common_memset4_10` |
| DllBattle | `0x000D3B34` | `0x000D3B34` | 24 | `__ARM_common_memset4_5` |
| DllConfig | `0x00002040` | `0x00002040` | 20 | `__ARM_common_memcpy4_6` |
| DllField | `0x0007AFC4` | `0x0007AFC4` | 20 | `__ARM_common_memcpy4_6` |
| DllField | `0x000915B4` | `0x000915B4` | 20 | `__ARM_common_memcpy4_5` |
| DllPokeList | `0x00010818` | `0x00010818` | 20 | `__ARM_common_memcpy4_6` |
| DllPokeList | `0x0001082C` | `0x0001082C` | 24 | `__ARM_common_memset4_6` |
| DllPokeList | `0x00010844` | `0x00010844` | 24 | `__ARM_common_memset4_8` |
| DllPorocCase | `0x000096B0` | `0x000096B0` | 20 | `__ARM_common_memcpy4_5` |
| DllSangoZukan | `0x0002A9B0` | `0x0002A9B0` | 24 | `__ARM_common_memset4_8` |
| DllSecretBaseQR | `0x00002354` | `0x00002354` | 20 | `__ARM_common_memcpy4_8` |
| DllSecretBaseQR | `0x00002368` | `0x00002368` | 20 | `__ARM_common_memcpy4_5` |
| DllTradelist | `0x0000BA38` | `0x0000BA38` | 20 | `__ARM_common_memcpy4_6` |
| DllTradelist | `0x0000BA4C` | `0x0000BA4C` | 20 | `__ARM_common_memcpy4_8` |
| DllUSSecretBase | `0x00007B34` | `0x00007B34` | 20 | `__ARM_common_memcpy4_8` |

## One more, of another kind

`DllBattle:0x000003E8` (the same in Omega Ruby, 8 bytes) is the module's import stub for
`0x00453340` in code.bin, the entry of the library's block copy for aligned data. Its name:
`__aeabi_memcpy4`. What shows it: in drafts whose other bytes all match, the compiler calls
`__aeabi_memcpy4` exactly where the game calls this stub. `__aeabi_memclr4` already has such a line
for its stub in DllField. This one is concluded from the calls, not compared byte for byte.

## What waits for it

In DllBattle 128 open functions (106,404 bytes) call one of the 25. Not every one of them matches
by the name alone.
