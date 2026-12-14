// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllKawaigariArrange_000001A8(u32);

//! DllKawaigariArrange:0x00000964 f_DllKawaigariArrange_00000964
u32 f_DllKawaigariArrange_00000964(u8 *a0)
{
    u32 v0 = f_DllKawaigariArrange_000001A8((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x30) : 2);
}

