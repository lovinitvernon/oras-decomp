// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllGameSync_00000B24(u8 *);
u32 f_DllGameSync_00001A30(u8 *);
u32 f_DllGameSync_000001E8();
u32 f_DllGameSync_00000338(u32, u32);
u32 f_DllGameSync_00000190(u32, u32, u32, u32);
u32 f_DllGameSync_000004B0(u32, u32, u32, u32);

//! DllGameSync:0x000005D0 f_DllGameSync_000005D0
void f_DllGameSync_000005D0()
{
}

//! DllGameSync:0x000005D4 f_DllGameSync_000005D4
void f_DllGameSync_000005D4()
{
}

//! DllGameSync:0x000005D8 f_DllGameSync_000005D8
void f_DllGameSync_000005D8()
{
}

//! DllGameSync:0x000005DC f_DllGameSync_000005DC
void f_DllGameSync_000005DC()
{
}

//! DllGameSync:0x0000064C f_DllGameSync_0000064C
void f_DllGameSync_0000064C()
{
}

//! DllGameSync:0x00000650 f_DllGameSync_00000650
void f_DllGameSync_00000650()
{
}

//! DllGameSync:0x00000654 f_DllGameSync_00000654
void f_DllGameSync_00000654()
{
}

//! DllGameSync:0x00000658 f_DllGameSync_00000658
void f_DllGameSync_00000658()
{
}

//! DllGameSync:0x0000065C f_DllGameSync_0000065C
void f_DllGameSync_0000065C()
{
}

//! DllGameSync:0x00000660 f_DllGameSync_00000660
void f_DllGameSync_00000660()
{
}

//! DllGameSync:0x00000664 f_DllGameSync_00000664
void f_DllGameSync_00000664()
{
}

//! DllGameSync:0x00000668 f_DllGameSync_00000668
void f_DllGameSync_00000668()
{
}

//! DllGameSync:0x00000B1C f_DllGameSync_00000B1C
void f_DllGameSync_00000B1C(u8 *a0)
{
    f_DllGameSync_00000B24((a0 - 32));
}

//! DllGameSync:0x00000FA8 f_DllGameSync_00000FA8
u32 f_DllGameSync_00000FA8(u8 *a0)
{
    return (*(u8 *)(a0 + 188) == 2 ? *(u8 *)(a0 + 200) : 8);
}

//! DllGameSync:0x000011BC f_DllGameSync_000011BC
u32 f_DllGameSync_000011BC(u8 *a0, u32 a1, u32 a2)
{
    if (*(u8 *)(a0 + 89) != 0x15) {
        return (a2 ^ 1);
    }
    if ((a2 | *(u8 *)(a0 + 188)) == 0) {
        *(u8 *)(a0 + 188) = (u8)1;
    }
    return (a2 ^ 1);
}

//! DllGameSync:0x00001534 f_DllGameSync_00001534
u32 f_DllGameSync_00001534(u8 *a0)
{
    if (*(u32 *)(a0 + 192) == 0) {
        return *(u8 *)(a0 + 189);
    }
    return (*(u32 *)(a0 + 192) == 1 ? *(u8 *)(a0 + 190) : 0x14);
}

//! DllGameSync:0x00001A28 f_DllGameSync_00001A28
void f_DllGameSync_00001A28(u8 *a0)
{
    f_DllGameSync_00001A30((a0 - 32));
}

//! DllGameSync:0x00001D10 f_DllGameSync_00001D10
u32 f_DllGameSync_00001D10(u8 *a0, u32 a1, u32 a2, u32 a3)
{
    u32 v0 = f_DllGameSync_000001E8();
    f_DllGameSync_00000338(v0, a3);
    *(u8 *)(a0 + 225) = (u8)4;
    *(u32 *)(a0 + 312) = 0xF;
    return 0xF;
}

//! DllGameSync:0x00001DA8 f_DllGameSync_00001DA8
u32 f_DllGameSync_00001DA8(u8 *a0)
{
    if (*(u8 *)(a0 + 188) == 1) {
        f_DllGameSync_00000190((u32)0x60001, (u32)0, (u32)0xFFFFFFFF, (u32)0);
        *(u8 *)(a0 + 216) = (u8)1;
        return 0xC;
    }
    return (*(u8 *)(a0 + 188) == 2 ? 7 : 0xB);
}

//! DllGameSync:0x00002CEC f_DllGameSync_00002CEC
void f_DllGameSync_00002CEC(u8 *a0)
{
    *(u8 *)(a0 + 260) = (u8)1;
}

//! DllGameSync:0x00002CF8 f_DllGameSync_00002CF8
void f_DllGameSync_00002CF8(u8 *a0)
{
    *(u8 *)(a0 + 225) = (u8)2;
}

//! DllGameSync:0x00002D04 f_DllGameSync_00002D04
void f_DllGameSync_00002D04()
{
}

//! DllGameSync:0x00002FA8 f_DllGameSync_00002FA8
u32 f_DllGameSync_00002FA8(u8 *a0)
{
    f_DllGameSync_000004B0((u32)2, (u32)0, (u32)8, (u32)0);
    *(u8 *)(a0 + 88) = (u8)1;
    return 0x17;
}

//! DllGameSync:0x00003C64 f_DllGameSync_00003C64
void f_DllGameSync_00003C64()
{
}

//! DllGameSync:0x00003E6C f_DllGameSync_00003E6C
void f_DllGameSync_00003E6C(u8 *a0)
{
    *(u8 *)(a0 + 224) = (u8)1;
}

//! DllGameSync:0x00003E78 f_DllGameSync_00003E78
void f_DllGameSync_00003E78(u8 *a0)
{
    *(u8 *)(a0 + 189) = (u8)2;
}

