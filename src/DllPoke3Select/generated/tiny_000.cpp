// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllPoke3Select_00000184();
u32 f_DllPoke3Select_000001EC(u32);
u32 f_DllPoke3Select_00001A7C(u8 *);
u32 f_DllPoke3Select_00000394(u32, u32, u32);
u32 f_DllPoke3Select_00002B4C(u32);

//! DllPoke3Select:0x00000180 f_DllPoke3Select_00000180
void f_DllPoke3Select_00000180()
{
    f_DllPoke3Select_00000184();
}

//! DllPoke3Select:0x00000664 f_DllPoke3Select_00000664
void f_DllPoke3Select_00000664()
{
}

//! DllPoke3Select:0x0000077C f_DllPoke3Select_0000077C
void f_DllPoke3Select_0000077C()
{
    f_DllPoke3Select_00000184();
}

//! DllPoke3Select:0x00000780 f_DllPoke3Select_00000780
void f_DllPoke3Select_00000780()
{
}

//! DllPoke3Select:0x00000A78 f_DllPoke3Select_00000A78
void f_DllPoke3Select_00000A78(u8 *a0)
{
    f_DllPoke3Select_000001EC(*(u32 *)(a0 + 60));
}

//! DllPoke3Select:0x00000F74 f_DllPoke3Select_00000F74
u32 f_DllPoke3Select_00000F74(u8 *a0)
{
    if (*(u32 *)(a0 + 136) == 0) {
        return *(u32 *)(a0 + 136);
    }
    u32 v0 = ((u32 (*)(u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 136)))))(*(u32 *)(a0 + 136), *(u32 *)(a0 + 140));
    return v0;
}

//! DllPoke3Select:0x00001A74 f_DllPoke3Select_00001A74
void f_DllPoke3Select_00001A74(u8 *a0)
{
    f_DllPoke3Select_00001A7C((a0 - 116));
}

//! DllPoke3Select:0x00003540 f_DllPoke3Select_00003540
void f_DllPoke3Select_00003540(u8 *a0)
{
    f_DllPoke3Select_00000394(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
}

//! DllPoke3Select:0x00004604 f_DllPoke3Select_00004604
void f_DllPoke3Select_00004604()
{
}

//! DllPoke3Select:0x00004608 f_DllPoke3Select_00004608
void f_DllPoke3Select_00004608()
{
}

//! DllPoke3Select:0x0000460C f_DllPoke3Select_0000460C
void f_DllPoke3Select_0000460C()
{
}

//! DllPoke3Select:0x00004610 f_DllPoke3Select_00004610
void f_DllPoke3Select_00004610()
{
}

//! DllPoke3Select:0x000046A4 f_DllPoke3Select_000046A4
void f_DllPoke3Select_000046A4()
{
}

//! DllPoke3Select:0x000047B4 f_DllPoke3Select_000047B4
void f_DllPoke3Select_000047B4(u8 *a0)
{
    f_DllPoke3Select_00002B4C(*(u32 *)(a0 + 8));
}

