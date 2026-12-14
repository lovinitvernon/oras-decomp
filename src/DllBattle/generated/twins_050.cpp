// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

extern u32 f_DllBattle_00071668(u8 key);
extern u32 f_DllBattle_00050B20(void* a0);
extern void f_DllBattle_00050DC0(u32 a0, u32 a1);

//! DllBattle:0x000B0514 f_DllBattle_000B0514
void f_DllBattle_000B0514(void* a0, void* a1, u32 monId) {
    if (f_DllBattle_00071668(3) == monId && f_DllBattle_00071668(0x16) == 0x11) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00050B20(a0));
    }
}

