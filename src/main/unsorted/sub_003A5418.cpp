// file: src/main/unsorted/tw_code.bin_003A5418.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 sub_0032ADD8(u32, u32, u32, u8);

//! 0x003A5418 sub_003A5418
u32 sub_003A5418(u8 *a0, u32 a1, u32 a2)
{
    if (*(u8 *)(a0 + 1808) <= a1) {
        return (u32)a0;
    }
    return sub_0032ADD8((*(u32 *)(a0 + 1800) + ((a1 + (a1 << 5)) << 2)), a2, a2, *(u8 *)(a0 + 1808));
}
