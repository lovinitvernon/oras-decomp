#include "types.h"

// Passes its arguments on, with two zeros after them. All names are guesses.

u32 sub_00230E0C(void*, u32, u32, u32, u32, u32);

//! 0x00230DEC sub_00230DEC
u32 sub_00230DEC(void* self, u32 a1, u32 a2, u32 a3) {
    return sub_00230E0C(self, a1, a2, a3, 0, 0);
}
