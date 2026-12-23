#include "types.h"

// Passes its arguments on, with a 0 before the last. All names are guesses.

u32 sub_002C4260(void*, u32, u32, u32, u32, u32, u32);

//! 0x002C43A0 sub_002C43A0
u32 sub_002C43A0(void* a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    return sub_002C4260(a, b, c, d, e, 0, f);
}
