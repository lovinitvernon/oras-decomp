// file: src/main/unsorted/sub_003B2F8C.cpp
//! 0x003B2F8C sub_003B2F8C
#include "types.h"
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B2F8C(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BCFC(pokemon, 1)[0x1D] = value;
    sub_00168DCC(pokemon);
}
