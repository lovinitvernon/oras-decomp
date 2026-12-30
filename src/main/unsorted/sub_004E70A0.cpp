// file: src/main/unsorted/sub_004E70A0.cpp
#include "types.h"
struct Pair { u32 a, b; };
//! 0x004E70A0 sub_004E70A0
extern "C" __value_in_regs Pair sub_004E70A0(u8* s) {
    Pair p;
    p.a = *(u32*)(s + 0x88);
    p.b = *(u32*)(s + 0x8c);
    return p;
}
