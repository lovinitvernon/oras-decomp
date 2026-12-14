// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllSangoIntro_000001A8();
u32 f_DllSangoIntro_00000350();
u32 f_DllSangoIntro_00005910(u8 *, u32);

//! DllSangoIntro:0x00000AC8 f_DllSangoIntro_00000AC8
bool f_DllSangoIntro_00000AC8()
{
    u32 v0 = f_DllSangoIntro_000001A8();
    return (v0 == 4);
}

//! DllSangoIntro:0x00000AF4 f_DllSangoIntro_00000AF4
bool f_DllSangoIntro_00000AF4()
{
    u32 v0 = f_DllSangoIntro_000001A8();
    return (v0 == 8);
}

//! DllSangoIntro:0x00000B0C f_DllSangoIntro_00000B0C
bool f_DllSangoIntro_00000B0C()
{
    u32 v0 = f_DllSangoIntro_000001A8();
    return (v0 == 7);
}

//! DllSangoIntro:0x00000C50 f_DllSangoIntro_00000C50
bool f_DllSangoIntro_00000C50()
{
    u32 v0 = f_DllSangoIntro_000001A8();
    return (v0 == 3);
}

//! DllSangoIntro:0x00000DC4 f_DllSangoIntro_00000DC4
bool f_DllSangoIntro_00000DC4()
{
    u32 v0 = f_DllSangoIntro_000001A8();
    return (v0 == 2);
}

//! DllSangoIntro:0x00000DDC f_DllSangoIntro_00000DDC
bool f_DllSangoIntro_00000DDC()
{
    u32 v0 = f_DllSangoIntro_000001A8();
    return (v0 == 5);
}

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

