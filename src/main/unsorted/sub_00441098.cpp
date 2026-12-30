// file: src/main/unsorted/sub_00441098.cpp
#include "types.h"
//! 0x00441098 sub_00441098
extern "C" u32 sub_004410A8(u32 p);
extern "C" u32 sub_00441098(u8* s) {
    u32 a = *(u32*)(s + 0x28);
    u32 b = *(u32*)(a + 0x1c);
    return sub_004410A8(*(u32*)(b + 0x1ac));
}
