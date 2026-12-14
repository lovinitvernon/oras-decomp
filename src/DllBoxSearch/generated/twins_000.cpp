// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllBoxSearch_00000180(u32);

//! DllBoxSearch:0x000005C0 f_DllBoxSearch_000005C0
u32 f_DllBoxSearch_000005C0(u8 *a0)
{
    u32 v0 = f_DllBoxSearch_00000180((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x20) : 2);
}

