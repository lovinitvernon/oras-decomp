// file: src/main/unsorted/sub_004D172C.cpp
//! 0x004D172C sub_004D172C
#include "types.h"
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" u8* sub_00176E84(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u8 sub_004D172C(void* pokemon) {
    sub_00168E3C(pokemon);
    u8 value = sub_0016BCFC(pokemon, 0)[0x2D] & 0x7f;
    sub_00168DCC(pokemon);
    return value;
}
