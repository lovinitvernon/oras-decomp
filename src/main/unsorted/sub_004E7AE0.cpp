// file: src/main/unsorted/sub_004E7AE0.cpp
#include "types.h"
struct Pair { u32 a, b; };
//! 0x004E7AE0 sub_004E7AE0
extern "C" __value_in_regs Pair sub_004E7AE0(u8* s) {
    Pair p;
    p.a = *(u32*)(s + 0x20);
    p.b = *(u32*)(s + 0x24);
    return p;
}
