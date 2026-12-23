#include "types.h"

// Passes its arguments on, with a 0 after them. All names are guesses.

u32 sub_0051D3D4(void*, u32, u32, u32, u32, u32, u32, u32);

//! 0x0051D628 sub_0051D628
u32 sub_0051D628(void* self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    return sub_0051D3D4(self, a1, a2, a3, a4, a5, a6, 0);
}
