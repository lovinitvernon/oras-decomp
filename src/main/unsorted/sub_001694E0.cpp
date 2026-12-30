// file: src/main/unsorted/sub_001694E0.cpp
#include "types.h"
//! 0x001694E0 sub_001694E0
extern "C" u32 sub_00139C4C(u32 a);
extern "C" u32 sub_001694F8(u32 a, u32 b);
extern "C" u32 sub_001694E0(u32 a, u32 b) {
    return sub_001694F8(sub_00139C4C(a), b);
}
