#include "types.h"

// Passes its arguments on, the first number twice and a 0 after it. All names are guesses.

u32 sub_00393588(void*, u32, u32, u32, u32, u32, u32);

//! 0x003932F4 sub_003932F4
u32 sub_003932F4(void* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return sub_00393588(self, a1, a1, 0, a2, a3, a4);
}
