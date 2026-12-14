// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllSparring_00000278(u32);

//! DllSparring:0x00001A68 f_DllSparring_00001A68
u32 f_DllSparring_00001A68(u8 *a0)
{
    u32 v0 = f_DllSparring_00000278((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0xC) : 4);
}

