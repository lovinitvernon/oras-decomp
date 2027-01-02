// file: src/main/unsorted/Fresh00011B98.cpp
//! DllGts:0x00011B98 f_DllGts_00011B98
#include "types.h"
// Field and helper names are inferred from use.

struct State { u8 pad[0x24]; void* view; u8 gap[0x19]; u8 active; u8 tail[0x0E]; u32 item; };
extern "C" void f_DllGts_0000D130(void*,u32,u32,u32);
extern "C" void f_DllGts_0000CF10(void*,u32);
extern "C" void f_DllGts_000003CC(void*,u32);
extern "C" u32 f_DllGts_00011B98(State* state) {
    f_DllGts_0000D130(state->view,129,1,state->item);
    f_DllGts_0000CF10(state->view,6);
    f_DllGts_000003CC(state->view,1);
    state->active=0;
    return 26;
}
