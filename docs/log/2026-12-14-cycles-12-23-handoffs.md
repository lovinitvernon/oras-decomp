# Cycles 12–23: matched sources waiting to be integrated (since merged, PR #4)

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

All 50 checked on the branch: `match.py` MATCH one by one, `honest.py` clean (0 of 5,468
files), recorded by `scripts/report.py record`. Cycle 17 added 14 rows and changed none.

| Commit | Functions | Bytes |
|---|---|---|
| `a896bab` (Cycle 12) | `0x003FE92C` 48, `0x003F1984` 64, `0x004DBFB8` 24, `0x004E4194` 36, `0x003F1840` 92 | 264 |
| `9ba8d6e` (Cycle 13) | `0x003F1560` 64, `0x003F15D4` 36, `0x003F1818` 40, `0x003F19C4` 24, `0x003F1A3C` 28, `0x003F1BD8` 32, `0x003F1C08` 24, `0x004E35A4` 32, `0x004E3BBC` 28, `0x004E3F90` 60 | 368 |
| `2c26485` (Cycles 14–16) | `0x0016ACB8` 20, `0x0018848C` 44, `0x003035F4` 52, `0x00376868` 40, `0x003F15A0` 52, `0x003F1644` 52, `0x003F16E8` 60, `0x003F1918` 48, `0x003F19DC` 48, `0x003F1A0C` 48, `0x003F1C20` 52, `0x003F1C54` 52, `0x003F5AC0` 92, `0x003FB6FC` 20, `0x003FB710` 20, `0x004AAE68` 40, `0x004AAE90` 20, `0x004C27BC` 80, `0x004DC694` 20, `0x004DC98C` 20, `0x004E4274` 20 | 900 |

| `f499143` (Cycle 17) | `0x003F1688` 64, `0x004C2768` 20, `0x004C277C` 12, `0x004C2788` 20, `0x004C27B0` 12, `0x004C2820` 20, `0x004C2834` 12, `0x004C288C` 20, `0x004C28A0` 44, `0x004C28CC` 32, `0x004C28EC` 44, `0x004C2918` 24, `0x004C2940` 20, `0x004C2954` 24 | 368 |

| `5646ece` (Cycle 18) | code.bin `0x003D4908`, `0x003D4AAC`, `0x003D51B0`, `0x003D5344`, `0x003D5730`, `0x003D5940` (16 each); DllField `0x0005000C` 16, `0x000513D8` 20 | 132 |

| `d2a89fa` (Cycle 19) | 58 code.bin (42 `GameEvent`/`field::Event…Call` and 11 `gfl::base::Thread` deleting destructors, 16 B each; `SaveDataInterface` `Clear` `0x0045A460`, `0x0045BC2C`, `0x0045CE38`, `0x0045F6C8`, and `0x004670D0`; others), 5 DllField | 1,212 |
| `0648390` (Cycle 20) | 27 code.bin, 10 DllField, 8 DllSequence | 812 |
| `9bef4b4` (Cycle 21) | 43 DllField (`DrawCodeBase` slot-3 × 6, slot-6 × 6, AMX wrappers), 1 DllSequence (`0x000121B0`) | 1,200 |
| `2f4775d` / `c9b5f53` (CRO `.bss` tiny) | `DllBattle:0x0005E9F0` 20, `0x000B52E8` 16, `0x000B6140` 36, `0x000B6164` 36; `DllField:0x000401E8` 44, `0x000A6CE4` 72 | 224 |
| `6b34e1f` (Cycle 22) | 4 DllField `.bss` (`0x0004182C`, `0x0004185C`, `0x00044FF0`, `0x00045020`), 1 DllBattle `.bss` (`0x00072C28`), 7 DllSequence `ICommand` (`0x00001510`, `0x000057CC`, `0x000058FC`, `0x00007BFC`, `0x0000AD08`, `0x0000DEEC`, `0x00011048`), 9 code.bin (`0x003AC51C`, `0x003E4D0C`, `0x0045C38C`, `0x0045C874`, `0x0045C8CC`, `0x0045E340`, `0x0045EFE8`, `0x004632C8`, `0x00464AC4`) | 848 |
| Cycle 23 | 32 DllField AMX wrappers (22 × 36 B + 10 × 40 B), 7 CRO `.bss` 4-float static initializers (`DllBackGround:0x00004640`, `DllBattle:0x000D3CD0`/`0x000D3CFC`/`0x000D3D28`, `DllField:0x000EAE78`/`0x000EB52C`/`0x000EB774`) | 1,500 |

Gemini reported 11 + 3 + 7 for Cycles 14, 15 and 16, 14 for Cycle 17, 6 + 2 for Cycle 18 and
58 + 5 for Cycle 19 (all reproduced; Cycle 18: `honest.py` 0 of 5,480, 8 rows added, none
changed, snapshot `v6-cycle18-handoff`, 84 files; Cycle 19: all 63 `MATCH` one by one,
`honest.py` 0 of 5,543, 63 rows added, none changed, snapshot `v7-cycle19-handoff`, 164 files,
only the 63 new sources and `tricks.md` taken). Each handoff is
snapshotted with SHA-256 (`v4-cycle14-16-handoff`, 55 files; `v5-cycle17-handoff`, 72
files). Gemini's Cycle 19 [tricks](../findings/tricks.md) replaces lane R's Cycle 17 draft and adds the
value-before-flags `stm` assignment, the deleting-destructor ABI and `__aeabi_memclr4`.
**Review (lane R):** checked against the game: `0x0014EA9C` is a lone `bx lr`, so declaring
it `void* (void*)` returns `this` unchanged, as the ARM C++ ABI's structors do (60 sources now
call it; 11 older ones declare it `void (u32, u32, u32)` for the assert path, which is the
same function, so its real name is still open). `0x003016E0` is a word-aligned memory clear
(`stmhs` of 4 zero registers per 16 bytes, size in `r1`): `__aeabi_memclr4` is consistent with
the code and its callers, but no symbol names it, so it stays an attribution. Nothing has been merged into a shared branch or pushed. The WIP
commits `b77d307`, `08799fe`, `685d762`, `352dc8b` and `269d542` hold the open sources: drop or
finish them before merging.
