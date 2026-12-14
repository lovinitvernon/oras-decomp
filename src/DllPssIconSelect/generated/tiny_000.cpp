// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllPssIconSelect_000009B8();
u32 f_DllPssIconSelect_00000C00();
u32 f_DllPssIconSelect_00000598();
u32 f_DllPssIconSelect_000010A0(u8 *);
u32 f_DllPssIconSelect_000013AC(u8 *);
u32 f_DllPssIconSelect_00000510(u32);

//! DllPssIconSelect:0x00000550 f_DllPssIconSelect_00000550
void f_DllPssIconSelect_00000550()
{
}

//! DllPssIconSelect:0x00000554 f_DllPssIconSelect_00000554
void f_DllPssIconSelect_00000554()
{
}

//! DllPssIconSelect:0x00000558 f_DllPssIconSelect_00000558
void f_DllPssIconSelect_00000558()
{
}

//! DllPssIconSelect:0x000006C0 f_DllPssIconSelect_000006C0
u32 f_DllPssIconSelect_000006C0(u32 a0, u32 a1)
{
    if (a1 == 1) {
        return f_DllPssIconSelect_000009B8();
    }
    if (a1 != 3) {
        return a0;
    }
    return f_DllPssIconSelect_00000C00();
}

//! DllPssIconSelect:0x00000E24 f_DllPssIconSelect_00000E24
void f_DllPssIconSelect_00000E24()
{
    f_DllPssIconSelect_00000598();
}

//! DllPssIconSelect:0x00001098 f_DllPssIconSelect_00001098
void f_DllPssIconSelect_00001098(u8 *a0)
{
    f_DllPssIconSelect_000010A0((a0 - 116));
}

//! DllPssIconSelect:0x000013A4 f_DllPssIconSelect_000013A4
void f_DllPssIconSelect_000013A4(u8 *a0)
{
    f_DllPssIconSelect_000013AC((a0 - 116));
}

//! DllPssIconSelect:0x00002BCC f_DllPssIconSelect_00002BCC
u32 f_DllPssIconSelect_00002BCC(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllPssIconSelect_00000510(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 24)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllPssIconSelect_00000510(*(u32 *)(a0 + 32));
    return 1;
}

//! DllPssIconSelect:0x00002C48 f_DllPssIconSelect_00002C48
u32 f_DllPssIconSelect_00002C48(u8 *a0, u32 a1)
{
    if (*(u32 *)(a0 + 36) != 0) {
        *(u32 *)((u8 *)*(u32 *)(a0 + 36) + 1108) = a1;
    }
    return 1;
}

//! DllPssIconSelect:0x00002E44 f_DllPssIconSelect_00002E44
void f_DllPssIconSelect_00002E44(u8 *a0)
{
    *(u32 *)(a0 + 24) = 0;
    *(u32 *)(a0 + 28) = 0;
    *(u8 *)(a0 + 18) = (u8)0;
    *(u8 *)(a0 + 19) = (u8)0;
    *(u8 *)(a0 + 20) = (u8)0;
    *(u16 *)(a0 + 16) = (u16)8;
}

//! DllPssIconSelect:0x00002E68 f_DllPssIconSelect_00002E68
void f_DllPssIconSelect_00002E68()
{
}

//! DllPssIconSelect:0x00002E6C f_DllPssIconSelect_00002E6C
void f_DllPssIconSelect_00002E6C()
{
}

//! DllPssIconSelect:0x00002EE4 f_DllPssIconSelect_00002EE4
void f_DllPssIconSelect_00002EE4()
{
}

//! DllPssIconSelect:0x00002EF0 f_DllPssIconSelect_00002EF0
void f_DllPssIconSelect_00002EF0()
{
}

//! DllPssIconSelect:0x00002EF4 f_DllPssIconSelect_00002EF4
void f_DllPssIconSelect_00002EF4()
{
}

//! DllPssIconSelect:0x00002EF8 f_DllPssIconSelect_00002EF8
void f_DllPssIconSelect_00002EF8()
{
}

//! DllPssIconSelect:0x00002EFC f_DllPssIconSelect_00002EFC
void f_DllPssIconSelect_00002EFC()
{
}

//! DllPssIconSelect:0x00002F00 f_DllPssIconSelect_00002F00
void f_DllPssIconSelect_00002F00()
{
}

