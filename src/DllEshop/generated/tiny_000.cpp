// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllEshop_000001F0();
u32 f_DllEshop_000001F8(u32);
u32 f_DllEshop_00000348(u32);
u32 f_DllEshop_00000238(u32);
u32 f_DllEshop_00000370(u32, u32, u32, u32);

//! DllEshop:0x00000548 f_DllEshop_00000548
void f_DllEshop_00000548()
{
}

//! DllEshop:0x0000054C f_DllEshop_0000054C
void f_DllEshop_0000054C()
{
}

//! DllEshop:0x00000550 f_DllEshop_00000550
void f_DllEshop_00000550()
{
}

//! DllEshop:0x00000554 f_DllEshop_00000554
void f_DllEshop_00000554()
{
}

//! DllEshop:0x00000558 f_DllEshop_00000558
void f_DllEshop_00000558()
{
}

//! DllEshop:0x00000930 f_DllEshop_00000930
u32 f_DllEshop_00000930()
{
    u32 v0 = f_DllEshop_000001F0();
    u32 v1 = f_DllEshop_000001F8(*(u32 *)((u8 *)v0 + 28));
    if (v1 == 0) {
        return 4;
    }
    return (v1 != 1 ? 0x16 : 2);
}

//! DllEshop:0x00000974 f_DllEshop_00000974
u32 f_DllEshop_00000974(u8 *a0)
{
    if (*(u32 *)(a0 + 192) == 0) {
        *(u8 *)(a0 + 228) = (u8)1;
        return 1;
    }
    if (*(u32 *)(a0 + 192) == 1) {
        return 0x16;
    }
    if (*(u32 *)(a0 + 192) != 2) {
        return 0;
    }
    *(u32 *)(a0 + 196) = 0x1A;
    *(u8 *)(a0 + 200) = (u8)0;
    return 0x14;
}

//! DllEshop:0x00000C38 f_DllEshop_00000C38
u32 f_DllEshop_00000C38(u8 *a0)
{
    if (*(u32 *)(a0 + 192) == 0) {
        return *(u8 *)(a0 + 185);
    }
    return (*(u32 *)(a0 + 192) == 1 ? *(u8 *)(a0 + 186) : 0x13);
}

//! DllEshop:0x00001A44 f_DllEshop_00001A44
void f_DllEshop_00001A44()
{
}

//! DllEshop:0x00001A48 f_DllEshop_00001A48
u32 f_DllEshop_00001A48(u8 *a0)
{
    if (*(u32 *)(a0 + 64) == 0) {
        f_DllEshop_00000348((u32)(a0 + 40));
        f_DllEshop_00000238((u32)0xA);
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 64)) + 24)))(*(u32 *)(a0 + 64));
    *(u32 *)(a0 + 64) = 0;
    f_DllEshop_00000348((u32)(a0 + 40));
    f_DllEshop_00000238((u32)0xA);
    return 1;
}

//! DllEshop:0x00001B50 f_DllEshop_00001B50
u32 f_DllEshop_00001B50(u8 *a0)
{
    f_DllEshop_00000370((u32)2, (u32)0, (u32)8, (u32)0);
    *(u8 *)(a0 + 88) = (u8)1;
    return 0x16;
}

//! DllEshop:0x00002820 f_DllEshop_00002820
void f_DllEshop_00002820()
{
}

