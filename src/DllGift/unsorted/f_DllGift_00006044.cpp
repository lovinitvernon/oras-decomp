// file: src/main/unsorted/SmallDllGift00006044.cpp
//! DllGift:0x00006044 f_DllGift_00006044
#include "types.h"
// Field names and layouts are inferred.

struct State { u8 pad[16]; u8 mode; };
extern "C" u32 f_DllGift_00000220(u32,u32,u32,u32);
extern "C" u32 f_DllGift_00000728(u32,u32);
extern "C" u32 f_DllGift_00006044(State* state,u32 a,u32 b,u32 c) {
    if (state->mode==4) return 4;
    u32 value=f_DllGift_00000220(state->mode,a,b,c);
    return f_DllGift_00000728(value,2);
}
