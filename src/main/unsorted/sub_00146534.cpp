// file: src/main/unsorted/sub_00146534.cpp
#include "types.h"
//! 0x00146534 sub_00146534
u32 sub_0016114C(u32 a0, u32 a1);
u32 sub_00179058(u32 a0, u32 a1);
u32 sub_00146534(u8 *a0, u32 a1)
{
    u32 v0 = sub_0016114C((u32)a0, a1);
    if (v0 == 0) {
        return v0;
    }
    u32 v1 = sub_00179058((u32)a0, (u32)(a0 + 16));
    if (v1 == 0) {
        return v1;
    }
    *(u8 *)(a0 + 13) = (u8)1;
    return 1;
}
