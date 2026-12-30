// file: src/main/unsorted/sub_0050DF04.cpp
#include "types.h"
//! 0x0050DF04 sub_0050DF04
u32 sub_001FC460(u8 *a0, u32 a1);
u32 sub_0050DF04(u8 *a0)
{
    if (*(u32 *)(a0 + 8) == 0) {
        return (u32)a0;
    }
    return sub_001FC460(a0, *(u32 *)(a0 + 8));
}
