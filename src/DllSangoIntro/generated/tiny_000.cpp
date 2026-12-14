// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllSangoIntro_00000350();
u32 f_DllSangoIntro_00005910(u8 *, u32);

//! DllSangoIntro:0x00003F28 f_DllSangoIntro_00003F28
void f_DllSangoIntro_00003F28()
{
    f_DllSangoIntro_00000350();
}

//! DllSangoIntro:0x000051C0 f_DllSangoIntro_000051C0
void f_DllSangoIntro_000051C0()
{
    f_DllSangoIntro_00000350();
}

//! DllSangoIntro:0x000051C4 f_DllSangoIntro_000051C4
void f_DllSangoIntro_000051C4()
{
}

//! DllSangoIntro:0x00006610 f_DllSangoIntro_00006610
u32 f_DllSangoIntro_00006610(u8 *a0)
{
    if (*(u32 *)(a0 + 96) != 1) {
        return (u32)a0;
    }
    return f_DllSangoIntro_00005910(a0, *(u32 *)(a0 + 96));
}

//! DllSangoIntro:0x00006C20 f_DllSangoIntro_00006C20
void f_DllSangoIntro_00006C20()
{
}

//! DllSangoIntro:0x00006C98 f_DllSangoIntro_00006C98
void f_DllSangoIntro_00006C98()
{
}

//! DllSangoIntro:0x00006C9C f_DllSangoIntro_00006C9C
void f_DllSangoIntro_00006C9C()
{
}

//! DllSangoIntro:0x00006CA0 f_DllSangoIntro_00006CA0
void f_DllSangoIntro_00006CA0()
{
}

