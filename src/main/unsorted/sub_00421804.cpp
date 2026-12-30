// file: src/main/unsorted/sub_00421804.cpp
#include "types.h"
//! 0x00421804 sub_00421804
extern "C" u32 sub_00139C4C(u32 a);
extern "C" u32 sub_0042181C(u32 a, u32 b);
extern "C" u32 sub_00421804(u32 a, u32 b) {
    return sub_0042181C(sub_00139C4C(a), b);
}
