// file: src/main/unsorted/sub_003B3BD0.cpp
//! 0x003B3BD0 sub_003B3BD0
#include "types.h"
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B3BD0(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BC00(pokemon, 1)[0x1c] = value;
    sub_00168DCC(pokemon);
}
