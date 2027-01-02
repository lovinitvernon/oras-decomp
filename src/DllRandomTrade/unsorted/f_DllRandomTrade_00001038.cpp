// file: src/main/unsorted/SmallDllRandomTrade00001038.cpp
//! DllRandomTrade:0x00001038 f_DllRandomTrade_00001038
#include "types.h"
// Field names and layouts are inferred.

extern "C" void f_DllRandomTrade_00000288(void*,u32,u32,u32);
extern "C" void* f_DllRandomTrade_00000260(void*);
extern "C" void* f_DllRandomTrade_00000278(void*);
extern "C" void* f_DllRandomTrade_00000290(void*);
extern "C" void* f_DllRandomTrade_00001038(void* state,u32 a,u32 b,u32 c) {
    f_DllRandomTrade_00000288(state,a,b,c);
    return f_DllRandomTrade_00000290(f_DllRandomTrade_00000278(f_DllRandomTrade_00000260(state)));
}
