// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllSparringMenu_00000308(u32);

//! DllSparringMenu:0x00001600 f_DllSparringMenu_00001600
u32 f_DllSparringMenu_00001600(u8 *a0)
{
    u32 v0 = f_DllSparringMenu_00000308((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x24) : 2);
}

