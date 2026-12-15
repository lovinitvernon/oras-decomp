// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

extern "C" u8 data_DllBattle_0000F404[];
u32 f_DllBattle_00000188(u32, u32, u32);

//! DllBattle:0x0005E9F0 f_DllBattle_0005E9F0
void f_DllBattle_0005E9F0(u32 a0, u32 a1)
{
    f_DllBattle_00000188(*(u32 *)(data_DllBattle_0000F404 + 32), a1, a0);
}

