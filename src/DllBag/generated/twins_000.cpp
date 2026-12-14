// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllBag_00000228(u32);

//! DllBag:0x000011E4 f_DllBag_000011E4
u32 f_DllBag_000011E4(u8 *a0)
{
    u32 v0 = f_DllBag_00000228((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x48) : 2);
}

