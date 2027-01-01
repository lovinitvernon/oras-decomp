// file: src/main/unsorted/sub_003B3010.cpp
//! 0x003B3010 sub_003B3010
#include "types.h"
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B3010(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BCFC(pokemon, 1)[0x23] = value;
    sub_00168DCC(pokemon);
}
