// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllNumberInput_00000198(u32);

//! DllNumberInput:0x000006A0 f_DllNumberInput_000006A0
u32 f_DllNumberInput_000006A0(u8 *a0)
{
    u32 v0 = f_DllNumberInput_00000198((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x14) : 2);
}

