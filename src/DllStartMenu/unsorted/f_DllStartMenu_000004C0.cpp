// file: src/main/unsorted/sub_DllStartMenu_000004C0.cpp
//! DllStartMenu:0x000004C0 f_DllStartMenu_000004C0
#include "types.h"
u32 f_DllStartMenu_00000190();
u32 f_DllStartMenu_00000180(u32, u32);
u32 f_DllStartMenu_00000188(u32, u32, u32, u32);
u32 f_DllStartMenu_000003D8();
u32 f_DllStartMenu_00000420(u32);
u32 f_DllStartMenu_00000428(u32);
u32 f_DllStartMenu_000004C0(u8 *a0)
{
    u32 v0 = f_DllStartMenu_00000190();
    if (v0 == 0) {
        return 2;
    }
    if (*(u32 *)(a0 + 16) == 3) {
        f_DllStartMenu_00000180(*(u32 *)(a0 + 24), (u32)1);
    }
    return *(u32 *)(a0 + 16);
}
