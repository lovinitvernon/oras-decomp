// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllVSDemo_00000198(u32, u32);
u32 f_DllVSDemo_00000378(u32);

//! DllVSDemo:0x00000418 f_DllVSDemo_00000418
void f_DllVSDemo_00000418()
{
}

//! DllVSDemo:0x0000041C f_DllVSDemo_0000041C
void f_DllVSDemo_0000041C()
{
}

//! DllVSDemo:0x00000420 f_DllVSDemo_00000420
void f_DllVSDemo_00000420()
{
}

//! DllVSDemo:0x000004C8 f_DllVSDemo_000004C8
u32 f_DllVSDemo_000004C8(u8 *a0)
{
    f_DllVSDemo_00000198(*(u32 *)(a0 + 4), (u32)0);
    *(u8 *)(a0 + 36) = (u8)1;
    return 1;
}

//! DllVSDemo:0x00001AB8 f_DllVSDemo_00001AB8
void f_DllVSDemo_00001AB8()
{
}

//! DllVSDemo:0x00001B64 f_DllVSDemo_00001B64
u32 f_DllVSDemo_00001B64(u8 *a0)
{
    if (*(u32 *)(a0 + 28) == 0) {
        return *(u32 *)(a0 + 28);
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 28)) + 4)))(*(u32 *)(a0 + 28));
    *(u32 *)(a0 + 28) = 0;
    return 0;
}

//! DllVSDemo:0x00002858 f_DllVSDemo_00002858
u32 f_DllVSDemo_00002858(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllVSDemo_00000378(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 8)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllVSDemo_00000378(*(u32 *)(a0 + 32));
    return 1;
}

//! DllVSDemo:0x00002B60 f_DllVSDemo_00002B60
void f_DllVSDemo_00002B60()
{
}

//! DllVSDemo:0x00002D10 f_DllVSDemo_00002D10
void f_DllVSDemo_00002D10()
{
}

//! DllVSDemo:0x00002D14 f_DllVSDemo_00002D14
void f_DllVSDemo_00002D14()
{
}

//! DllVSDemo:0x00002D18 f_DllVSDemo_00002D18
void f_DllVSDemo_00002D18()
{
}

