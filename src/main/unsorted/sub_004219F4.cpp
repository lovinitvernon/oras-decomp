// file: src/main/unsorted/sub_004219F4.cpp
#include "types.h"
//! 0x004219F4 sub_004219F4
extern "C" u32 sub_00139C4C(u32 a);
extern "C" u32 sub_00421A0C(u32 a, u32 b);
extern "C" u32 sub_004219F4(u32 a, u32 b) {
    return sub_00421A0C(sub_00139C4C(a), b);
}
