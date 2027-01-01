// file: src/main/unsorted/sub_004D21F4.cpp
//! 0x004D21F4 sub_004D21F4
#include "types.h"
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BCFC(void* pokemon, u32 part);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" u8* sub_00176E84(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" u16 sub_004D21F4(void* pokemon) {
    sub_00168E3C(pokemon);
    u16 value = *(u16*)(sub_00176E84(pokemon, 0) + 0x30);
    sub_00168DCC(pokemon);
    return value;
}
