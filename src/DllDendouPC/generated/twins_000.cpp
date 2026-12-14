// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllDendouPC_00000180(u32);

//! DllDendouPC:0x00000650 f_DllDendouPC_00000650
u32 f_DllDendouPC_00000650(u8 *a0)
{
    u32 v0 = f_DllDendouPC_00000180((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x24) : 2);
}

