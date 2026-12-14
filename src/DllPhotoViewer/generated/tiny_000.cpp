// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllPhotoViewer_0000069C(u8 *);
u32 f_DllPhotoViewer_00000258(u32, u32, u32, u32);

//! DllPhotoViewer:0x00000694 f_DllPhotoViewer_00000694
void f_DllPhotoViewer_00000694(u8 *a0)
{
    f_DllPhotoViewer_0000069C((a0 - 32));
}

//! DllPhotoViewer:0x00000804 f_DllPhotoViewer_00000804
u32 f_DllPhotoViewer_00000804(u8 *a0)
{
    *(u32 *)(a0 + 196) = 0xA;
    *(u8 *)(a0 + 200) = (u8)0x16;
    return 0x14;
}

//! DllPhotoViewer:0x00000AE4 f_DllPhotoViewer_00000AE4
void f_DllPhotoViewer_00000AE4()
{
}

//! DllPhotoViewer:0x00000E80 f_DllPhotoViewer_00000E80
u32 f_DllPhotoViewer_00000E80(u8 *a0)
{
    f_DllPhotoViewer_00000258((u32)2, (u32)0, (u32)8, (u32)0);
    *(u8 *)(a0 + 88) = (u8)1;
    return 0x16;
}

//! DllPhotoViewer:0x0000143C f_DllPhotoViewer_0000143C
void f_DllPhotoViewer_0000143C()
{
}

//! DllPhotoViewer:0x00001440 f_DllPhotoViewer_00001440
void f_DllPhotoViewer_00001440()
{
}

//! DllPhotoViewer:0x00001444 f_DllPhotoViewer_00001444
void f_DllPhotoViewer_00001444()
{
}

//! DllPhotoViewer:0x00001448 f_DllPhotoViewer_00001448
void f_DllPhotoViewer_00001448()
{
}

//! DllPhotoViewer:0x0000144C f_DllPhotoViewer_0000144C
void f_DllPhotoViewer_0000144C()
{
}

//! DllPhotoViewer:0x000014DC f_DllPhotoViewer_000014DC
void f_DllPhotoViewer_000014DC()
{
}

