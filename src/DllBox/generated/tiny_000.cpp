// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllBox_000102D8(u32, u32);
u32 f_DllBox_00010390(u32, u32);
u32 f_DllBox_0001046C(u32, u32);
u32 f_DllBox_000002B8(u32, u32, u32);
u32 f_DllBox_00000360(u32);
u32 f_DllBox_000009E8(u32);
u32 f_DllBox_000009F0(u32);
u32 f_DllBox_000009F8();

//! DllBox:0x00000A18 f_DllBox_00000A18
void f_DllBox_00000A18()
{
}

//! DllBox:0x00000A24 f_DllBox_00000A24
void f_DllBox_00000A24()
{
}

//! DllBox:0x00000A28 f_DllBox_00000A28
void f_DllBox_00000A28()
{
}

//! DllBox:0x00004778 f_DllBox_00004778
u32 f_DllBox_00004778(u8 *a0)
{
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 4) + 36) == 2) {
        f_DllBox_000102D8((u32)a0, (u32)0x8D);
        return 0x22;
    }
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 4) + 36) == 1) {
        f_DllBox_00010390((u32)a0, (u32)0x8D);
        return 0x1A;
    }
    f_DllBox_0001046C((u32)a0, (u32)0x8D);
    return 0xA;
}

//! DllBox:0x000106AC f_DllBox_000106AC
u32 f_DllBox_000106AC(u8 *a0)
{
    u32 v0 = f_DllBox_000002B8(*(u32 *)(a0 + 16), (u32)0x10, (u32)0);
    if (v0 != 0) {
        return 1;
    }
    u32 v1 = f_DllBox_000002B8(*(u32 *)(a0 + 16), (u32)0x20, (u32)0);
    if (v1 != 0) {
        return 1;
    }
    u32 v2 = f_DllBox_00000360(*(u32 *)(a0 + 20));
    if (v2 == 0) {
        return v2;
    }
    return 1;
}

//! DllBox:0x00018290 f_DllBox_00018290
void f_DllBox_00018290()
{
}

//! DllBox:0x000194F8 f_DllBox_000194F8
void f_DllBox_000194F8()
{
}

//! DllBox:0x0001F550 f_DllBox_0001F550
u32 f_DllBox_0001F550(u8 *a0)
{
    *(u32 *)(a0 + 136) = 0;
    f_DllBox_000009E8((u32)a0);
    u32 v2 = f_DllBox_000009F0((u32)a0);
    if (v2 == 0) {
        return v2;
    }
    if (*(u32 *)(a0 + 136) == 0) {
        *(u32 *)(a0 + 136) = 1;
    }
    return (*(u32 *)(a0 + 136) == 0 ? 1 : *(u32 *)(a0 + 136));
}

//! DllBox:0x0001F59C f_DllBox_0001F59C
void f_DllBox_0001F59C()
{
    f_DllBox_000009F8();
}

//! DllBox:0x0001F5A0 f_DllBox_0001F5A0
void f_DllBox_0001F5A0()
{
}

//! DllBox:0x0001F5A4 f_DllBox_0001F5A4
void f_DllBox_0001F5A4()
{
}

