// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllReport_00000180(u32);

//! DllReport:0x00000758 f_DllReport_00000758
u32 f_DllReport_00000758(u8 *a0)
{
    u32 v0 = f_DllReport_00000180((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x54) : 2);
}

