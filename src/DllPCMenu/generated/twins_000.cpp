// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllPCMenu_000001B8(u32);

//! DllPCMenu:0x000006DC f_DllPCMenu_000006DC
u32 f_DllPCMenu_000006DC(u8 *a0)
{
    u32 v0 = f_DllPCMenu_000001B8((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x20) : 2);
}

