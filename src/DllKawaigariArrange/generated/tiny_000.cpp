// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllKawaigariArrange_00000398(u32, u32, u32, u32);

//! DllKawaigariArrange:0x00005060 f_DllKawaigariArrange_00005060
u32 f_DllKawaigariArrange_00005060(u8 *a0, u32 a1)
{
    if (a1 == 0) {
        return f_DllKawaigariArrange_00000398(*(u32 *)(a0 + 4), (u32)0, (u32)0x45, (u32)0);
    }
    if (a1 == 1) {
        return f_DllKawaigariArrange_00000398(*(u32 *)(a0 + 4), (u32)0, (u32)0x45, (u32)1);
    }
    if (a1 != 2) {
        return (u32)a0;
    }
    return f_DllKawaigariArrange_00000398(*(u32 *)(a0 + 4), (u32)0, (u32)0x45, (u32)2);
}

//! DllKawaigariArrange:0x0000794C f_DllKawaigariArrange_0000794C
void f_DllKawaigariArrange_0000794C()
{
}

//! DllKawaigariArrange:0x00007A9C f_DllKawaigariArrange_00007A9C
void f_DllKawaigariArrange_00007A9C()
{
}

