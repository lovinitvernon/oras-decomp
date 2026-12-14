// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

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

//! DllEshop:0x00002820 f_DllEshop_00002820
void f_DllEshop_00002820()
{
}

