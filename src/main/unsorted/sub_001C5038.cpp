#include "types.h"

u32 sub_001C4DB8();
u32 sub_001C4DDC(u32 x, u32 a0, u32 a1, u32 a2, u32 a3);

// what sub_001C4DB8 answers, and the four arguments, on to sub_001C4DDC
//! 0x001C5038 sub_001C5038
u32 sub_001C5038(u32 a0, u32 a1, u32 a2, u32 a3) {
    return sub_001C4DDC(sub_001C4DB8(), a0, a1, a2, a3);
}
