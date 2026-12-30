// file: src/main/unsorted/sub_00441080.cpp
#include "types.h"
//! 0x00441080 sub_00441080
extern "C" u32 sub_00441090(u32 p);
extern "C" u32 sub_00441080(u8* s) {
    u32 a = *(u32*)(s + 0x28);
    u32 b = *(u32*)(a + 0x1c);
    return sub_00441090(*(u32*)(b + 0x1ac));
}
