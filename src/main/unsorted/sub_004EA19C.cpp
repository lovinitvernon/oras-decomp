// file: src/main/unsorted/sub_004EA19C.cpp
#include "types.h"
struct Pair { u32 a, b; };
//! 0x004EA19C sub_004EA19C
extern "C" __value_in_regs Pair sub_004EA19C(u8* s) {
    Pair p;
    p.a = *(u32*)(s + 0x8);
    p.b = *(u32*)(s + 0xc);
    return p;
}
