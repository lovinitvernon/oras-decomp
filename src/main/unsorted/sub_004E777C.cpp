// file: src/main/unsorted/sub_004E777C.cpp
#include "types.h"
struct Pair { u32 a, b; };
//! 0x004E777C sub_004E777C
extern "C" __value_in_regs Pair sub_004E777C(u8* s) {
    Pair p;
    p.a = *(u32*)(s + 0x38);
    p.b = *(u32*)(s + 0x3c);
    return p;
}
