#include "types.h"

// Passes its arguments on, with two zeros after them. All names are guesses.

u32 sub_002C4B24(void*, u32, u32, u32, u32, u32);

//! 0x002C4B04 sub_002C4B04
u32 sub_002C4B04(void* self, u32 a1, u32 a2, u32 a3) {
    return sub_002C4B24(self, a1, a2, a3, 0, 0);
}
