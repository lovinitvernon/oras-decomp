// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllPssAssistPower_00000310(u32);
u32 f_DllPssAssistPower_000003C0(u32);
u32 f_DllPssAssistPower_000003F8();
u32 f_DllPssAssistPower_00000408(u32);

//! DllPssAssistPower:0x00000630 f_DllPssAssistPower_00000630
void f_DllPssAssistPower_00000630()
{
}

//! DllPssAssistPower:0x00000634 f_DllPssAssistPower_00000634
void f_DllPssAssistPower_00000634()
{
}

//! DllPssAssistPower:0x00000640 f_DllPssAssistPower_00000640
void f_DllPssAssistPower_00000640()
{
}

//! DllPssAssistPower:0x00000644 f_DllPssAssistPower_00000644
void f_DllPssAssistPower_00000644()
{
}

//! DllPssAssistPower:0x00000A8C f_DllPssAssistPower_00000A8C
void f_DllPssAssistPower_00000A8C(u8 *a0)
{
    f_DllPssAssistPower_00000310(*(u32 *)((u8 *)*(u32 *)(a0 + 40) + 4));
}

//! DllPssAssistPower:0x00000BE8 f_DllPssAssistPower_00000BE8
u32 f_DllPssAssistPower_00000BE8(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllPssAssistPower_000003C0(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 20)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllPssAssistPower_000003C0(*(u32 *)(a0 + 32));
    return 1;
}

//! DllPssAssistPower:0x00000DE0 f_DllPssAssistPower_00000DE0
void f_DllPssAssistPower_00000DE0()
{
    f_DllPssAssistPower_000003F8();
}

//! DllPssAssistPower:0x00000E44 f_DllPssAssistPower_00000E44
u32 f_DllPssAssistPower_00000E44(u8 *a0, u32 a1, u32 a2)
{
    if (*(u32 *)(a0 + 148) == 0) {
        return 1;
    }
    *(u8 *)(a0 + 171) = (u8)a2;
    if (*(u8 *)(a0 + 173) != 1) {
        return 1;
    }
    u32 v1 = f_DllPssAssistPower_00000408(a1);
    if (v1 == 0) {
        return 1;
    }
    *(u8 *)(a0 + 173) = (u8)0;
    return 0;
}

//! DllPssAssistPower:0x00002134 f_DllPssAssistPower_00002134
void f_DllPssAssistPower_00002134()
{
}

//! DllPssAssistPower:0x00002254 f_DllPssAssistPower_00002254
void f_DllPssAssistPower_00002254()
{
}

//! DllPssAssistPower:0x00002258 f_DllPssAssistPower_00002258
void f_DllPssAssistPower_00002258()
{
}

//! DllPssAssistPower:0x00002C28 f_DllPssAssistPower_00002C28
void f_DllPssAssistPower_00002C28()
{
}

//! DllPssAssistPower:0x00002C2C f_DllPssAssistPower_00002C2C
void f_DllPssAssistPower_00002C2C()
{
}

//! DllPssAssistPower:0x00002C9C f_DllPssAssistPower_00002C9C
void f_DllPssAssistPower_00002C9C()
{
}

//! DllPssAssistPower:0x00002CA8 f_DllPssAssistPower_00002CA8
void f_DllPssAssistPower_00002CA8()
{
}

//! DllPssAssistPower:0x00002CAC f_DllPssAssistPower_00002CAC
void f_DllPssAssistPower_00002CAC()
{
}

//! DllPssAssistPower:0x00002CB0 f_DllPssAssistPower_00002CB0
void f_DllPssAssistPower_00002CB0()
{
}

//! DllPssAssistPower:0x00002CB4 f_DllPssAssistPower_00002CB4
void f_DllPssAssistPower_00002CB4()
{
}

//! DllPssAssistPower:0x00002CB8 f_DllPssAssistPower_00002CB8
void f_DllPssAssistPower_00002CB8()
{
}

//! DllPssAssistPower:0x00002ECC f_DllPssAssistPower_00002ECC
void f_DllPssAssistPower_00002ECC()
{
}

//! DllPssAssistPower:0x00002FEC f_DllPssAssistPower_00002FEC
void f_DllPssAssistPower_00002FEC()
{
}

//! DllPssAssistPower:0x00002FF0 f_DllPssAssistPower_00002FF0
void f_DllPssAssistPower_00002FF0()
{
}

//! DllPssAssistPower:0x00002FF4 f_DllPssAssistPower_00002FF4
void f_DllPssAssistPower_00002FF4(u8 *a0)
{
    f_DllPssAssistPower_00000310(*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 4));
}

