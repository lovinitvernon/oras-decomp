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

