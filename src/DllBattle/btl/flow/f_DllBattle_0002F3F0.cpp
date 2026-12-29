#include "types.h"

// Passes its arguments on, with the number of the case after them. All names are guesses.

u32 f_DllBattle_0006257C(void*, u32, u32, u32, u32, u32);

//! DllBattle:0x0002F3F0 f_DllBattle_0002F3F0
u32 f_DllBattle_0002F3F0(void* self, u32 a1, u32 a2, u32 a3, u32 a4) {
    return f_DllBattle_0006257C(self, a1, a2, a3, a4, 5);
}
