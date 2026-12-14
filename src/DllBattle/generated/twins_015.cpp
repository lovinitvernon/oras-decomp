// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_00050DC0(u32 key, u32 val);

//! DllBattle:0x000C0C58 f_DllBattle_000C0C58
void f_DllBattle_000C0C58(void*, void*, u32 pokeId) {
    if (f_DllBattle_00071668(3) == pokeId) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}

