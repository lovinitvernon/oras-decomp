// file: src/main/unsorted/t_fe23FC.cpp
#include "types.h"
//! DllFriendEntry:0x000023FC f_DllFriendEntry_000023FC
// Argument types of the imported calls are guesses from their use.
extern "C" void f_DllFriendEntry_00000458(u32 kind, float* values);
extern "C" void f_DllFriendEntry_00000460(u32 kind, u32 size);
extern "C" u32 f_DllFriendEntry_000023FC(u8* self) {
    float v[4];
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[3] = 1.0f;
    f_DllFriendEntry_00000458(2, v);
    f_DllFriendEntry_00000460(2, 8);
    return 1;
}
