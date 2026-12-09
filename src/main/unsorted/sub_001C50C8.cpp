#include "types.h"

u32 sub_001C4EDC();
u32 sub_001C4DDC(u32 x, u32 a0, u32 a1, u32 a2, u32 a3);

// what sub_001C4EDC answers, and the four arguments, on to sub_001C4DDC
//! 0x001C50C8 sub_001C50C8
u32 sub_001C50C8(u32 a0, u32 a1, u32 a2, u32 a3) {
    return sub_001C4DDC(sub_001C4EDC(), a0, a1, a2, a3);
}
