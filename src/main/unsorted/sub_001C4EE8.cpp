#include "types.h"

u32 sub_001C4D94();
u32 sub_001C4C94(u32 x, u32 a0, u32 a1, u32 a2, u32 a3);

// what sub_001C4D94 answers, and the four arguments, on to sub_001C4C94
//! 0x001C4EE8 sub_001C4EE8
u32 sub_001C4EE8(u32 a0, u32 a1, u32 a2, u32 a3) {
    return sub_001C4C94(sub_001C4D94(), a0, a1, a2, a3);
}
