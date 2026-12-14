// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_00050DC0(u32 key, u32 val);

//! DllBattle:0x000B1150 f_DllBattle_000B1150
void f_DllBattle_000B1150(void*, void*, u32 pokeId) {
    if (f_DllBattle_00071668(2) == pokeId) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

