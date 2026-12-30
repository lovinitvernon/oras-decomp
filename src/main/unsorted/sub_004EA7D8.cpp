// file: src/main/unsorted/sub_004EA7D8.cpp
#include "types.h"
struct Pair { u32 a, b; };
//! 0x004EA7D8 sub_004EA7D8
extern "C" __value_in_regs Pair sub_004EA7D8(u8* s) {
    Pair p;
    p.a = *(u32*)(s + 0x28);
    p.b = *(u32*)(s + 0x2c);
    return p;
}
