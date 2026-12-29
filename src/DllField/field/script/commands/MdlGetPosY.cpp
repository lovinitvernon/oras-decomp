// Script command: MdlGetPosY
#include "types.h"

// A script command: passes the first argument on, and gives the bits of the f32 that comes back. All
// names are guesses.

f32 f_DllField_0007F694(void* vm, s32 a1, u32 a2, u32 a3, u32 a4);

//! DllField:0x0004BB18 f_DllField_0004BB18
u32 f_DllField_0004BB18(void* vm, const u32* args) {
    s16 a = static_cast<s16>(args[1]);
    f32 value = f_DllField_0007F694(vm, a, 1, 9, 0);
    return *reinterpret_cast<u32*>(&value);
}
