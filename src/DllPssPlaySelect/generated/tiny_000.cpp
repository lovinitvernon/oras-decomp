// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllPssPlaySelect_00000610(u8 *);
u32 f_DllPssPlaySelect_00000200(u32, u32, u32);
u32 f_DllPssPlaySelect_00000208();
u32 f_DllPssPlaySelect_000002A0(u32);

//! DllPssPlaySelect:0x000002D8 f_DllPssPlaySelect_000002D8
void f_DllPssPlaySelect_000002D8()
{
}

//! DllPssPlaySelect:0x000002DC f_DllPssPlaySelect_000002DC
void f_DllPssPlaySelect_000002DC()
{
}

//! DllPssPlaySelect:0x000002E0 f_DllPssPlaySelect_000002E0
void f_DllPssPlaySelect_000002E0()
{
}

//! DllPssPlaySelect:0x000004CC f_DllPssPlaySelect_000004CC
u32 f_DllPssPlaySelect_000004CC(u8 *a0, u32 a1, u8 a2)
{
    *(u8 *)(a0 + 126) = a2;
    return 1;
}

//! DllPssPlaySelect:0x00000608 f_DllPssPlaySelect_00000608
void f_DllPssPlaySelect_00000608(u8 *a0)
{
    f_DllPssPlaySelect_00000610((a0 - 116));
}

//! DllPssPlaySelect:0x000007C4 f_DllPssPlaySelect_000007C4
void f_DllPssPlaySelect_000007C4(u8 *a0)
{
    f_DllPssPlaySelect_00000200(*(u32 *)(a0 + 92), *(u32 *)(a0 + 88), (u32)0);
}

//! DllPssPlaySelect:0x000007D4 f_DllPssPlaySelect_000007D4
void f_DllPssPlaySelect_000007D4()
{
    f_DllPssPlaySelect_00000208();
}

//! DllPssPlaySelect:0x00000D44 f_DllPssPlaySelect_00000D44
u32 f_DllPssPlaySelect_00000D44(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllPssPlaySelect_000002A0(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 28)))(*(u32 *)(a0 + 36));
    f_DllPssPlaySelect_000002A0(*(u32 *)(a0 + 32));
    return 1;
}

//! DllPssPlaySelect:0x00000E98 f_DllPssPlaySelect_00000E98
void f_DllPssPlaySelect_00000E98()
{
}

//! DllPssPlaySelect:0x00000E9C f_DllPssPlaySelect_00000E9C
void f_DllPssPlaySelect_00000E9C()
{
}

