// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllShinkaDemo_00001058(u32);

//! DllShinkaDemo:0x00000950 f_DllShinkaDemo_00000950
u32 f_DllShinkaDemo_00000950(u8 *a0)
{
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 40) + 8) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(a0 + 40) + 8);
    }
    return f_DllShinkaDemo_00001058(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 40) + 8)));
}

//! DllShinkaDemo:0x00003AE4 f_DllShinkaDemo_00003AE4
void f_DllShinkaDemo_00003AE4()
{
}

