// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllSangoStaffroll_00002CE8(u32);
u32 f_DllSangoStaffroll_00000428();

//! DllSangoStaffroll:0x00003A98 f_DllSangoStaffroll_00003A98
u32 f_DllSangoStaffroll_00003A98(u8 *a0)
{
    *(u32 *)(a0 + 108) = *(u32 *)(a0 + 104);
    return 1;
}

//! DllSangoStaffroll:0x00003B4C f_DllSangoStaffroll_00003B4C
u32 f_DllSangoStaffroll_00003B4C(u32 a0)
{
    f_DllSangoStaffroll_00002CE8(a0);
    return 1;
}

//! DllSangoStaffroll:0x00003B5C f_DllSangoStaffroll_00003B5C
u32 f_DllSangoStaffroll_00003B5C(u8 *a0, u8 *a1, u32 a2)
{
    *(u32 *)(a0 + 132) = (*(u32 *)(a0 + 132) - *(u32 *)(a1 + 12));
    return (a2 == 0 ? 1 : 2);
}

//! DllSangoStaffroll:0x000051A0 f_DllSangoStaffroll_000051A0
void f_DllSangoStaffroll_000051A0()
{
    f_DllSangoStaffroll_00000428();
}

//! DllSangoStaffroll:0x000051A4 f_DllSangoStaffroll_000051A4
void f_DllSangoStaffroll_000051A4()
{
}

//! DllSangoStaffroll:0x00005448 f_DllSangoStaffroll_00005448
void f_DllSangoStaffroll_00005448()
{
    f_DllSangoStaffroll_00000428();
}

//! DllSangoStaffroll:0x0000544C f_DllSangoStaffroll_0000544C
void f_DllSangoStaffroll_0000544C()
{
}

//! DllSangoStaffroll:0x00005894 f_DllSangoStaffroll_00005894
void f_DllSangoStaffroll_00005894()
{
}

