// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllBattle_00071668(u32 arg);
void f_DllBattle_0006B618(u32 key, u32 val);

//! DllBattle:0x000CA994 f_DllBattle_000CA994
void f_DllBattle_000CA994(void*, void*, u32 pokeId) {
    if (f_DllBattle_00071668(4) == pokeId) {
        f_DllBattle_0006B618(0x48, 1);
    }
}

