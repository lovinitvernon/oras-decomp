// file: src/main/unsorted/sub_002E9C10.cpp
#include "types.h"
//! 0x002E9C10 sub_002E9C10
u32 sub_00301350(u32);
u32 sub_002E9C10(u8 *a0)
{
    if (*(u32 *)(a0 + 0x4c) == 0) {
        return *(u32 *)(a0 + 0x4c);
    }
    return sub_00301350(*(u32 *)(a0 + 0x4c));
}
