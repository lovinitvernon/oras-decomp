// file: src/main/unsorted/sub_004E723C.cpp
#include "types.h"
struct Pair { u32 a, b; };
//! 0x004E723C sub_004E723C
extern "C" __value_in_regs Pair sub_004E723C(u8* s) {
    Pair p;
    p.a = *(u32*)(s + 0x48);
    p.b = *(u32*)(s + 0x4c);
    return p;
}
