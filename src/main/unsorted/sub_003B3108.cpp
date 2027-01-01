// file: src/main/unsorted/sub_003B3108.cpp
//! 0x003B3108 sub_003B3108
#include "types.h"
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B3108(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BCFC(pokemon, 1)[0x1C] = value;
    sub_00168DCC(pokemon);
}
