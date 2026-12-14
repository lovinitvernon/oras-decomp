// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 sub_004D3C84(u32, u32);
u32 sub_004D2720(u32, u32);

//! 0x003B79C0 sub_003B79C0
u32 sub_003B79C0(u32 a0)
{
    u32 v0 = sub_004D3C84(a0, (u32)0x1D);
    return (v0 != 0 ? 1 : v0);
}

//! 0x00469688 sub_00469688
u32 sub_00469688(u32 a0)
{
    u32 v0 = sub_004D2720(a0, (u32)0x10);
    return (v0 != 0 ? 1 : v0);
}

