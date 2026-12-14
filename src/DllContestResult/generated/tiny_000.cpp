// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllContestResult_000001A0(u32);
u32 f_DllContestResult_00000188();
u32 f_DllContestResult_000001B8(u32);
u32 f_DllContestResult_00000250();
u32 f_DllContestResult_00000288();

//! DllContestResult:0x000004D0 f_DllContestResult_000004D0
void f_DllContestResult_000004D0()
{
}

//! DllContestResult:0x00000674 f_DllContestResult_00000674
u32 f_DllContestResult_00000674(u8 *a0)
{
    if (*(u32 *)(a0 + 28) == 0) {
        return *(u32 *)(a0 + 28);
    }
    return f_DllContestResult_000001A0(*(u32 *)(a0 + 28));
}

//! DllContestResult:0x00000788 f_DllContestResult_00000788
u32 f_DllContestResult_00000788(u8 *a0)
{
    if (*(u32 *)(a0 + 12) == 0) {
        return *(u32 *)(a0 + 12);
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 12)) + 12)))(*(u32 *)(a0 + 12));
    if (*(u32 *)(a0 + 12) == 0) {
        return *(u32 *)(a0 + 12);
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 12)) + 4)))(*(u32 *)(a0 + 12));
    *(u32 *)(a0 + 12) = 0;
    return 0;
}

//! DllContestResult:0x000007CC f_DllContestResult_000007CC
void f_DllContestResult_000007CC()
{
    f_DllContestResult_00000188();
}

//! DllContestResult:0x000007D0 f_DllContestResult_000007D0
void f_DllContestResult_000007D0()
{
}

//! DllContestResult:0x000007F8 f_DllContestResult_000007F8
u32 f_DllContestResult_000007F8(u8 *a0)
{
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 48)) + 12)))(*(u32 *)(a0 + 48));
    if (*(u32 *)(a0 + 48) == 0) {
        f_DllContestResult_000001B8(*(u32 *)(a0 + 40));
        *(u32 *)(a0 + 40) = 0;
        f_DllContestResult_000001B8(*(u32 *)(a0 + 44));
        *(u32 *)(a0 + 44) = 0;
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 48)) + 4)))(*(u32 *)(a0 + 48));
    *(u32 *)(a0 + 48) = 0;
    f_DllContestResult_000001B8(*(u32 *)(a0 + 40));
    *(u32 *)(a0 + 40) = 0;
    f_DllContestResult_000001B8(*(u32 *)(a0 + 44));
    *(u32 *)(a0 + 44) = 0;
    return 1;
}

//! DllContestResult:0x00000850 f_DllContestResult_00000850
u32 f_DllContestResult_00000850(u8 *a0)
{
    u32 v0 = ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 48)) + 20)))(*(u32 *)(a0 + 48));
    return v0;
}

//! DllContestResult:0x00000CF0 f_DllContestResult_00000CF0
u8 f_DllContestResult_00000CF0(u8 *a0)
{
    return *(u8 *)((u8 *)*(u32 *)(a0 + 3320));
}

//! DllContestResult:0x00000CFC f_DllContestResult_00000CFC
void f_DllContestResult_00000CFC()
{
    f_DllContestResult_00000250();
}

//! DllContestResult:0x0000134C f_DllContestResult_0000134C
void f_DllContestResult_0000134C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    *(u32 *)((u8 *)(a0 + ((a1 + (a1 << 1)) << 2)) + 3328) = a2;
    *(u32 *)(((u8 *)(a0 + ((a1 + (a1 << 1)) << 2)) + 3328) + 4) = a3;
}

//! DllContestResult:0x00001820 f_DllContestResult_00001820
void f_DllContestResult_00001820()
{
    f_DllContestResult_00000288();
}

//! DllContestResult:0x00001980 f_DllContestResult_00001980
void f_DllContestResult_00001980()
{
    f_DllContestResult_00000188();
}

//! DllContestResult:0x00001984 f_DllContestResult_00001984
void f_DllContestResult_00001984()
{
}

//! DllContestResult:0x00001988 f_DllContestResult_00001988
void f_DllContestResult_00001988()
{
}

//! DllContestResult:0x00001BEC f_DllContestResult_00001BEC
void f_DllContestResult_00001BEC()
{
}

//! DllContestResult:0x00001BF4 f_DllContestResult_00001BF4
void f_DllContestResult_00001BF4()
{
}

//! DllContestResult:0x00001BF8 f_DllContestResult_00001BF8
void f_DllContestResult_00001BF8()
{
}

//! DllContestResult:0x00001E5C f_DllContestResult_00001E5C
void f_DllContestResult_00001E5C()
{
}

//! DllContestResult:0x00001F44 f_DllContestResult_00001F44
void f_DllContestResult_00001F44()
{
    f_DllContestResult_00000188();
}

//! DllContestResult:0x00001F48 f_DllContestResult_00001F48
void f_DllContestResult_00001F48()
{
}

//! DllContestResult:0x00001F4C f_DllContestResult_00001F4C
void f_DllContestResult_00001F4C()
{
}

//! DllContestResult:0x00002014 f_DllContestResult_00002014
void f_DllContestResult_00002014()
{
}

//! DllContestResult:0x0000201C f_DllContestResult_0000201C
void f_DllContestResult_0000201C()
{
}

//! DllContestResult:0x000031C4 f_DllContestResult_000031C4
u32 f_DllContestResult_000031C4(u32 a0, u32 a1)
{
    return *(u32 *)((u8 *)(a0 + (a1 << 2)) + 16);
}

//! DllContestResult:0x000031D0 f_DllContestResult_000031D0
void f_DllContestResult_000031D0()
{
    f_DllContestResult_00000188();
}

//! DllContestResult:0x000031D4 f_DllContestResult_000031D4
void f_DllContestResult_000031D4()
{
}

//! DllContestResult:0x000031E0 f_DllContestResult_000031E0
void f_DllContestResult_000031E0()
{
}

//! DllContestResult:0x000031E4 f_DllContestResult_000031E4
void f_DllContestResult_000031E4()
{
}

//! DllContestResult:0x000031E8 f_DllContestResult_000031E8
void f_DllContestResult_000031E8()
{
}

//! DllContestResult:0x000031EC f_DllContestResult_000031EC
void f_DllContestResult_000031EC()
{
}

//! DllContestResult:0x000031F0 f_DllContestResult_000031F0
void f_DllContestResult_000031F0()
{
}

//! DllContestResult:0x000031F4 f_DllContestResult_000031F4
void f_DllContestResult_000031F4()
{
}

//! DllContestResult:0x000031F8 f_DllContestResult_000031F8
void f_DllContestResult_000031F8()
{
}

//! DllContestResult:0x00003214 f_DllContestResult_00003214
s8 f_DllContestResult_00003214(u8 *a0)
{
    return *(s8 *)((a0 + 2048) + 128);
}

//! DllContestResult:0x00003220 f_DllContestResult_00003220
s8 f_DllContestResult_00003220(u8 *a0)
{
    return *(s8 *)((a0 + 2048) + 129);
}

//! DllContestResult:0x0000327C f_DllContestResult_0000327C
u8 *f_DllContestResult_0000327C(u8 *a0)
{
    return ((u8 *)*(u32 *)(a0 + 3292) + 4);
}

//! DllContestResult:0x00003298 f_DllContestResult_00003298
u32 f_DllContestResult_00003298(u32 a0, u32 a1)
{
    return *(u32 *)((u8 *)(a0 + (a1 << 2)) + 3272);
}

//! DllContestResult:0x000032C4 f_DllContestResult_000032C4
u8 *f_DllContestResult_000032C4()
{
    u32 v0 = f_DllContestResult_00000250();
    return (((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 28)) + 73728) + 2464);
}

//! DllContestResult:0x000033C8 f_DllContestResult_000033C8
void f_DllContestResult_000033C8()
{
}

