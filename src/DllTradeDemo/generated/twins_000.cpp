// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllTradeDemo_00000180(u32);

//! DllTradeDemo:0x00000558 f_DllTradeDemo_00000558
u32 f_DllTradeDemo_00000558(u8 *a0)
{
    u32 v0 = f_DllTradeDemo_00000180((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x14) : 3);
}

