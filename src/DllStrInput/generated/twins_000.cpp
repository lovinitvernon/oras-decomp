// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllStrInput_00000190(u32);

//! DllStrInput:0x00000904 f_DllStrInput_00000904
u32 f_DllStrInput_00000904(u8 *a0)
{
    u32 v0 = f_DllStrInput_00000190((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x24) : 2);
}

