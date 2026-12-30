// file: src/main/unsorted/sub_004218E4.cpp
#include "types.h"
//! 0x004218E4 sub_004218E4
extern "C" u32 sub_00139C4C(u32 a);
extern "C" u32 sub_004218FC(u32 a, u32 b);
extern "C" u32 sub_004218E4(u32 a, u32 b) {
    return sub_004218FC(sub_00139C4C(a), b);
}
