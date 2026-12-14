// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllFieldEventSkatePipe_00000210(u32, u32, u32);
u32 f_DllFieldEventSkatePipe_00000218(u32, u32, u32);
u32 f_DllFieldEventSkatePipe_00000180(u32);
u32 f_DllFieldEventSkatePipe_00000220(u32, u32, u32, u32);
u32 f_DllFieldEventSkatePipe_00000228();
u32 f_DllFieldEventSkatePipe_000002E8(u32);
u32 f_DllFieldEventSkatePipe_000002F8(u32, u32);
u32 f_DllFieldEventSkatePipe_00000300(u32, u32);
u32 f_DllFieldEventSkatePipe_00000308(u32, u32);
u32 f_DllFieldEventSkatePipe_00000310(u32, u32);
u32 f_DllFieldEventSkatePipe_00000188(u32);
u32 f_DllFieldEventSkatePipe_00000318(u32, u32, u32);

//! DllFieldEventSkatePipe:0x0000068C f_DllFieldEventSkatePipe_0000068C
u32 f_DllFieldEventSkatePipe_0000068C(u8 *a0)
{
    f_DllFieldEventSkatePipe_00000210((u32)0xA0133, (u32)0, (u32)0xFFFFFFFF);
    f_DllFieldEventSkatePipe_00000218(*(u32 *)(a0 + 32), (u32)2, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x000006C0 f_DllFieldEventSkatePipe_000006C0
u32 f_DllFieldEventSkatePipe_000006C0(u8 *a0)
{
    u32 v0 = f_DllFieldEventSkatePipe_00000180(*(u32 *)(a0 + 32));
    if (v0 == 0) {
        return v0;
    }
    f_DllFieldEventSkatePipe_00000218(*(u32 *)(a0 + 32), (u32)2, (u32)1);
    f_DllFieldEventSkatePipe_00000220((u32)0xA0133, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x00000718 f_DllFieldEventSkatePipe_00000718
void f_DllFieldEventSkatePipe_00000718()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x00000DBC f_DllFieldEventSkatePipe_00000DBC
void f_DllFieldEventSkatePipe_00000DBC()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x00001024 f_DllFieldEventSkatePipe_00001024
u32 f_DllFieldEventSkatePipe_00001024(u8 *a0)
{
    f_DllFieldEventSkatePipe_00000210((u32)0xA00A6, (u32)0, (u32)0xFFFFFFFF);
    f_DllFieldEventSkatePipe_000002E8(*(u32 *)(a0 + 32));
    f_DllFieldEventSkatePipe_00000218(*(u32 *)(a0 + 32), (u32)2, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x00001138 f_DllFieldEventSkatePipe_00001138
void f_DllFieldEventSkatePipe_00001138()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x00001144 f_DllFieldEventSkatePipe_00001144
void f_DllFieldEventSkatePipe_00001144(u8 *a0)
{
    u32 v0 = f_DllFieldEventSkatePipe_00000180(*(u32 *)(a0 + 32));
    if (v0 != 0) {
        *(u8 *)(a0 + 47) = (u8)1;
    }
}

//! DllFieldEventSkatePipe:0x00001164 f_DllFieldEventSkatePipe_00001164
u32 f_DllFieldEventSkatePipe_00001164(u8 *a0)
{
    f_DllFieldEventSkatePipe_000002F8(*(u32 *)(a0 + 32), (u32)0x800);
    f_DllFieldEventSkatePipe_00000300(*(u32 *)(a0 + 32), (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x0000118C f_DllFieldEventSkatePipe_0000118C
u32 f_DllFieldEventSkatePipe_0000118C(u8 *a0)
{
    ((u32 (*)(u32, u32, u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 28)) + 12)))(*(u32 *)(a0 + 28), (u32)0, (u32)0);
    u32 v1 = f_DllFieldEventSkatePipe_00000180(*(u32 *)(a0 + 32));
    if (v1 == 0) {
        return v1;
    }
    f_DllFieldEventSkatePipe_00000308(*(u32 *)(a0 + 32), *(u8 *)(a0 + 48));
    f_DllFieldEventSkatePipe_00000310(*(u32 *)(a0 + 32), (u32)0x800);
    u32 v4 = f_DllFieldEventSkatePipe_00000188(*(u32 *)(a0 + 32));
    f_DllFieldEventSkatePipe_00000318(*(u32 *)(a0 + 32), (u32)0x25, v4);
    return 1;
}

//! DllFieldEventSkatePipe:0x00001238 f_DllFieldEventSkatePipe_00001238
void f_DllFieldEventSkatePipe_00001238()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x000012BC f_DllFieldEventSkatePipe_000012BC
void f_DllFieldEventSkatePipe_000012BC()
{
}

//! DllFieldEventSkatePipe:0x000012C0 f_DllFieldEventSkatePipe_000012C0
void f_DllFieldEventSkatePipe_000012C0(u8 *a0, u8 *a1)
{
    *(u32 *)(a0 + 36) = (u32)((u8 *)*(u32 *)(a1 + 28) + 288);
}

//! DllFieldEventSkatePipe:0x00001430 f_DllFieldEventSkatePipe_00001430
void f_DllFieldEventSkatePipe_00001430(u8 *a0)
{
    u32 v0 = f_DllFieldEventSkatePipe_00000180(*(u32 *)(a0 + 32));
    if (v0 == 0) {
        return;
    }
    if (*(u16 *)(a0 + 50) >= 2) {
        *(u8 *)(a0 + 47) = (u8)1;
    }
    if (*(u16 *)(a0 + 50) >= 2) {
        return;
    }
    f_DllFieldEventSkatePipe_000002F8(*(u32 *)(a0 + 32), (u32)0x800);
    f_DllFieldEventSkatePipe_00000300(*(u32 *)(a0 + 32), (u32)0);
    f_DllFieldEventSkatePipe_00000310(*(u32 *)(a0 + 32), (u32)0x800);
    u32 v5 = f_DllFieldEventSkatePipe_00000188(*(u32 *)(a0 + 32));
    f_DllFieldEventSkatePipe_00000318(*(u32 *)(a0 + 32), (u32)0x62, v5);
    *(u16 *)(a0 + 50) = (u16)((u8 *)*(u16 *)(a0 + 50) + 1);
}

//! DllFieldEventSkatePipe:0x000014AC f_DllFieldEventSkatePipe_000014AC
u32 f_DllFieldEventSkatePipe_000014AC(u8 *a0)
{
    f_DllFieldEventSkatePipe_000002F8(*(u32 *)(a0 + 32), (u32)0x800);
    f_DllFieldEventSkatePipe_00000300(*(u32 *)(a0 + 32), (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x000015A4 f_DllFieldEventSkatePipe_000015A4
void f_DllFieldEventSkatePipe_000015A4()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x00001784 f_DllFieldEventSkatePipe_00001784
u32 f_DllFieldEventSkatePipe_00001784(u8 *a0)
{
    f_DllFieldEventSkatePipe_00000210((u32)0xA00A6, (u32)0, (u32)0xFFFFFFFF);
    f_DllFieldEventSkatePipe_000002E8(*(u32 *)(a0 + 32));
    f_DllFieldEventSkatePipe_00000218(*(u32 *)(a0 + 32), (u32)2, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x000018AC f_DllFieldEventSkatePipe_000018AC
void f_DllFieldEventSkatePipe_000018AC()
{
    f_DllFieldEventSkatePipe_00000228();
}

