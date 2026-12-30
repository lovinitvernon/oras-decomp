// file: src/main/unsorted/sub_0042173C.cpp
#include "types.h"
//! 0x0042173C sub_0042173C
extern "C" u32 sub_00139C4C(u32 a);
extern "C" u32 sub_00421754(u32 a, u32 b);
extern "C" u32 sub_0042173C(u32 a, u32 b) {
    return sub_00421754(sub_00139C4C(a), b);
}
