// file: src/main/unsorted/CapDllFriendEntry00001FA4.cpp
//! DllFriendEntry:0x00001FA4 f_DllFriendEntry_00001FA4
#include "types.h"
// Names and fields are inferred.

struct State { u8 pad[88]; void* first; void* view; u8 gap[28]; void* item; };
extern "C" void f_DllFriendEntry_000003B8(void*,void*,u32);
extern "C" void f_DllFriendEntry_000003C0(void*,u32);
extern "C" void* f_DllFriendEntry_000003C8(void*,u32);
extern "C" void* f_DllFriendEntry_00001FA4(State* state) {
    f_DllFriendEntry_000003B8(state->view,state->first,0);
    f_DllFriendEntry_000003C0(state->view,0);
    if (state->item) return f_DllFriendEntry_000003C8(state->item,0);
    return state->item;
}
