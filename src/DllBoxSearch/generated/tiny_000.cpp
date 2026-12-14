// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllBoxSearch_000005A8(u32);
u32 f_DllBoxSearch_000005B0(u32);
u32 f_DllBoxSearch_000005B8();

//! DllBoxSearch:0x00002378 f_DllBoxSearch_00002378
void f_DllBoxSearch_00002378()
{
}

//! DllBoxSearch:0x00003484 f_DllBoxSearch_00003484
void f_DllBoxSearch_00003484()
{
}

//! DllBoxSearch:0x000051E4 f_DllBoxSearch_000051E4
u32 f_DllBoxSearch_000051E4(u8 *a0, u32 a1)
{
    if (a1 == 1) {
        *(u32 *)(a0 + 136) = 2;
    }
    return 0;
}

//! DllBoxSearch:0x000051F8 f_DllBoxSearch_000051F8
u32 f_DllBoxSearch_000051F8(u8 *a0)
{
    *(u32 *)(a0 + 136) = 0;
    f_DllBoxSearch_000005A8((u32)a0);
    u32 v2 = f_DllBoxSearch_000005B0((u32)a0);
    if (v2 == 0) {
        return v2;
    }
    if (*(u32 *)(a0 + 136) == 0) {
        *(u32 *)(a0 + 136) = 1;
    }
    return (*(u32 *)(a0 + 136) == 0 ? 1 : *(u32 *)(a0 + 136));
}

//! DllBoxSearch:0x00005244 f_DllBoxSearch_00005244
void f_DllBoxSearch_00005244()
{
    f_DllBoxSearch_000005B8();
}

//! DllBoxSearch:0x00005260 f_DllBoxSearch_00005260
void f_DllBoxSearch_00005260()
{
}

//! DllBoxSearch:0x0000526C f_DllBoxSearch_0000526C
void f_DllBoxSearch_0000526C()
{
}

//! DllBoxSearch:0x00005270 f_DllBoxSearch_00005270
void f_DllBoxSearch_00005270()
{
}

//! DllBoxSearch:0x00005274 f_DllBoxSearch_00005274
void f_DllBoxSearch_00005274()
{
}

//! DllBoxSearch:0x00005278 f_DllBoxSearch_00005278
void f_DllBoxSearch_00005278()
{
}

