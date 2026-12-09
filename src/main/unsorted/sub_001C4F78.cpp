#include "types.h"

u32 sub_001C4EAC();
u32 sub_001C4C94(u32 x, u32 a0, u32 a1, u32 a2, u32 a3);

// what sub_001C4EAC answers, and the four arguments, on to sub_001C4C94
//! 0x001C4F78 sub_001C4F78
u32 sub_001C4F78(u32 a0, u32 a1, u32 a2, u32 a3) {
    return sub_001C4C94(sub_001C4EAC(), a0, a1, a2, a3);
}
