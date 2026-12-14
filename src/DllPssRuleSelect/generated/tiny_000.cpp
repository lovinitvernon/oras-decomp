// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllPssRuleSelect_000003AC(u32);
u32 f_DllPssRuleSelect_000001E8(u32, u32, u32, u32);
u32 f_DllPssRuleSelect_0000123C(u8 *);
u32 f_DllPssRuleSelect_00001AEC(u8 *);
u32 f_DllPssRuleSelect_00000300(u32);

//! DllPssRuleSelect:0x00000338 f_DllPssRuleSelect_00000338
void f_DllPssRuleSelect_00000338()
{
}

//! DllPssRuleSelect:0x0000033C f_DllPssRuleSelect_0000033C
void f_DllPssRuleSelect_0000033C()
{
}

//! DllPssRuleSelect:0x00000380 f_DllPssRuleSelect_00000380
u32 f_DllPssRuleSelect_00000380(u8 *a0)
{
    u32 v0 = f_DllPssRuleSelect_000003AC((u32)a0);
    if (v0 == 0) {
        return v0;
    }
    *(u8 *)(a0 + 37) = (u8)1;
    *(u8 *)((u8 *)*(u32 *)(a0 + 32) + 28) = (u8)2;
    return 2;
}

//! DllPssRuleSelect:0x0000066C f_DllPssRuleSelect_0000066C
void f_DllPssRuleSelect_0000066C(u8 *a0)
{
    *(u8 *)(a0 + 37) = (u8)1;
    *(u8 *)((u8 *)*(u32 *)(a0 + 32) + 28) = (u8)1;
    f_DllPssRuleSelect_000001E8((u32)0x60008, (u32)0, (u32)0xFFFFFFFF, (u32)0);
}

//! DllPssRuleSelect:0x00000694 f_DllPssRuleSelect_00000694
u32 f_DllPssRuleSelect_00000694(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40) + 1) = (u8)1;
    return 1;
}

//! DllPssRuleSelect:0x000006A4 f_DllPssRuleSelect_000006A4
u32 f_DllPssRuleSelect_000006A4(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40) + 1) = (u8)0;
    return 0;
}

//! DllPssRuleSelect:0x000006B4 f_DllPssRuleSelect_000006B4
u32 f_DllPssRuleSelect_000006B4(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40) + 1) = (u8)2;
    return 2;
}

//! DllPssRuleSelect:0x000006C4 f_DllPssRuleSelect_000006C4
u32 f_DllPssRuleSelect_000006C4(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40) + 2) = (u8)1;
    return 1;
}

//! DllPssRuleSelect:0x000006D4 f_DllPssRuleSelect_000006D4
u32 f_DllPssRuleSelect_000006D4(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40)) = (u8)1;
    return 1;
}

//! DllPssRuleSelect:0x000006E4 f_DllPssRuleSelect_000006E4
u32 f_DllPssRuleSelect_000006E4(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40)) = (u8)0;
    return 0;
}

//! DllPssRuleSelect:0x000006F4 f_DllPssRuleSelect_000006F4
u32 f_DllPssRuleSelect_000006F4(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40)) = (u8)2;
    return 2;
}

//! DllPssRuleSelect:0x00000704 f_DllPssRuleSelect_00000704
u32 f_DllPssRuleSelect_00000704(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40) + 2) = (u8)0;
    return 0;
}

//! DllPssRuleSelect:0x00000714 f_DllPssRuleSelect_00000714
u32 f_DllPssRuleSelect_00000714(u8 *a0)
{
    *(u8 *)((u8 *)*(u32 *)(a0 + 40)) = (u8)3;
    return 3;
}

//! DllPssRuleSelect:0x00000B20 f_DllPssRuleSelect_00000B20
u32 f_DllPssRuleSelect_00000B20(u8 *a0, u32 a1, u8 a2)
{
    *(u8 *)(a0 + 653) = a2;
    return 1;
}

//! DllPssRuleSelect:0x00001234 f_DllPssRuleSelect_00001234
void f_DllPssRuleSelect_00001234(u8 *a0)
{
    f_DllPssRuleSelect_0000123C((a0 - 116));
}

//! DllPssRuleSelect:0x00001AE4 f_DllPssRuleSelect_00001AE4
void f_DllPssRuleSelect_00001AE4(u8 *a0)
{
    f_DllPssRuleSelect_00001AEC((a0 - 116));
}

//! DllPssRuleSelect:0x00002414 f_DllPssRuleSelect_00002414
u32 f_DllPssRuleSelect_00002414(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllPssRuleSelect_00000300(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 60)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllPssRuleSelect_00000300(*(u32 *)(a0 + 32));
    return 1;
}

//! DllPssRuleSelect:0x00002594 f_DllPssRuleSelect_00002594
void f_DllPssRuleSelect_00002594()
{
}

//! DllPssRuleSelect:0x00002598 f_DllPssRuleSelect_00002598
void f_DllPssRuleSelect_00002598()
{
}

