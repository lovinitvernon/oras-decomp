// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllField_00001880(u32);
u32 f_DllField_00001048();
u32 f_DllField_00002978(u32);
u32 f_DllField_00003228(u32);

//! DllField:0x0002AF94 f_DllField_0002AF94
void f_DllField_0002AF94(u8 *a0)
{
    u32 v0 = f_DllField_00001880(*(u32 *)(a0 + 0x34));
    if (v0 != 0) {
        *(u8 *)(a0 + 47) = (u8)1;
    }
}

//! DllField:0x00052068 f_DllField_00052068
u32 f_DllField_00052068()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00002978(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 0x1C) + 0x24));
    return 0;
}

//! DllField:0x0005EE00 f_DllField_0005EE00
u32 f_DllField_0005EE00()
{
    f_DllField_00003228((u32)0);
    return 0;
}

