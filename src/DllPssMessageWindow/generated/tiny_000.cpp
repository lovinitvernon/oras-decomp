// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllPssMessageWindow_00000200(u32, u32, u32, u32);
u32 f_DllPssMessageWindow_00000388(u32);

//! DllPssMessageWindow:0x000003D0 f_DllPssMessageWindow_000003D0
void f_DllPssMessageWindow_000003D0()
{
}

//! DllPssMessageWindow:0x000003D4 f_DllPssMessageWindow_000003D4
void f_DllPssMessageWindow_000003D4()
{
}

//! DllPssMessageWindow:0x00000750 f_DllPssMessageWindow_00000750
void f_DllPssMessageWindow_00000750(u8 *a0)
{
    *(u8 *)(a0 + 41) = (u8)1;
}

//! DllPssMessageWindow:0x0000075C f_DllPssMessageWindow_0000075C
u32 f_DllPssMessageWindow_0000075C(u8 *a0)
{
    f_DllPssMessageWindow_00000200((u32)0x6002F, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    *(u8 *)(a0 + 41) = (u8)1;
    return 1;
}

//! DllPssMessageWindow:0x0000098C f_DllPssMessageWindow_0000098C
u32 f_DllPssMessageWindow_0000098C(u8 *a0, u32 a1, u8 a2)
{
    *(u8 *)(a0 + 147) = a2;
    return 1;
}

//! DllPssMessageWindow:0x0000185C f_DllPssMessageWindow_0000185C
u32 f_DllPssMessageWindow_0000185C(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllPssMessageWindow_00000388(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 12)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllPssMessageWindow_00000388(*(u32 *)(a0 + 32));
    return 1;
}

//! DllPssMessageWindow:0x00001AB8 f_DllPssMessageWindow_00001AB8
void f_DllPssMessageWindow_00001AB8()
{
}

//! DllPssMessageWindow:0x00001ABC f_DllPssMessageWindow_00001ABC
void f_DllPssMessageWindow_00001ABC()
{
}

