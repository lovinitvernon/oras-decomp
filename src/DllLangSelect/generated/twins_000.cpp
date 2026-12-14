// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllLangSelect_000001B0(u32);

//! DllLangSelect:0x000005B8 f_DllLangSelect_000005B8
u32 f_DllLangSelect_000005B8(u8 *a0)
{
    u32 v0 = f_DllLangSelect_000001B0((u32)a0);
    return (v0 != 0 ? *(u32 *)(a0 + 0x14) : 2);
}

