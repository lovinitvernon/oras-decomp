// file: src/main/unsorted/sub_003B2FB8.cpp
//! 0x003B2FB8 sub_003B2FB8
#include "types.h"
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B2FB8(void* pokemon, u16 value) {
    sub_00168E3C(pokemon);
    *(u16*)(sub_0016BCFC(pokemon, 1) + 0x1E) = value;
    sub_00168DCC(pokemon);
}
