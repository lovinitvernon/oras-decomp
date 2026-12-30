// file: src/main/unsorted/sub_001E7268.cpp
#include "types.h"
//! 0x001E7268 sub_001E7268
extern "C" u32 sub_0011EC64(u32 a);
extern "C" u32 sub_001E7280(u32 a, u32 b);
extern "C" u32 sub_001E7268(u32 a, u32 b) {
    return sub_001E7280(sub_0011EC64(a), b);
}
