// file: src/main/unsorted/_e6030_h.cpp
#include "types.h"
//! 0x004E6030 sub_004E6030
u32 sub_004E6030(u8 *a0)
{
    u8 *p = (u8 *)(*(u32 *)(a0 + 8));
    u32 q = *(u32 *)((u8 *)(*(u32 *)(a0 + 4)) + 24);
    p += 4;
    return (u32)p + q;
}
