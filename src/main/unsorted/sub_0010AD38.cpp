#include "types.h"

// Passes its arguments on, with a 1 and a 0 after them. All names are guesses.

u32 sub_00112118(void*, u32, u32, u32, u32, u32);

//! 0x0010AD38 sub_0010AD38
u32 sub_0010AD38(void* self, u32 a1, u32 a2, u32 a3) {
    return sub_00112118(self, a1, a2, a3, 1, 0);
}
