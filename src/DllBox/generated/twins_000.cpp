// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllBox_000001A0(u32);

//! DllBox:0x00000CB0 f_DllBox_00000CB0
u32 f_DllBox_00000CB0(u8 *a0)
{
    u32 v0 = f_DllBox_000001A0((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x44) : 2);
}

