// file: src/main/unsorted/RoundAltRoundDllTradelist000034F82.cpp
//! DllTradelist:0x000034F8 f_DllTradelist_000034F8
#include "types.h"
// Names and fields are inferred.

struct State { u8 pad[10032]; void* view; };
extern "C" u32 f_DllTradelist_00000478(void*,u32,u32,u32);
extern "C" void f_DllTradelist_0000605C(void*,u32);
extern "C" u32 f_DllTradelist_000034F8(State* state,u32 a,u32 b,u32 c) {
    u8* view=static_cast<u8*>(state->view);
    if (f_DllTradelist_00000478(*reinterpret_cast<void**>(view+2912),a,b,c)) return 45;
    f_DllTradelist_0000605C(state->view,1);
    return 4;
}
