// file: src/main/unsorted/sub_001290F0.cpp
#include "types.h"
//! 0x001290F0 sub_001290F0
extern "C" u32 sub_0012BAEC(u32 a);
extern "C" u32 sub_00129108(u32 a, u32 b);
extern "C" u32 sub_001290F0(u32 a, u32 b) {
    return sub_00129108(sub_0012BAEC(a), a);
}
