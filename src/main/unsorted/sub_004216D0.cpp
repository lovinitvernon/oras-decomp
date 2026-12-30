// file: src/main/unsorted/sub_004216D0.cpp
#include "types.h"
//! 0x004216D0 sub_004216D0
extern "C" u32 sub_00139C4C(u32 a);
extern "C" u32 sub_004216E8(u32 a, u32 b);
extern "C" u32 sub_004216D0(u32 a, u32 b) {
    return sub_004216E8(sub_00139C4C(a), b);
}
