#include "types.h"

// Passes its arguments on, with a 0 after them. All names are guesses.

u32 sub_0014AFE0(void*, u32, u32, u32, u32, u32);

//! 0x001371C8 sub_001371C8
u32 sub_001371C8(void* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_0014AFE0(self, a1, a2, a3, a4, 0);
}
