// file: src/main/unsorted/004D22B4.cpp
//! 0x004D22B4 sub_004D22B4
#include "types.h"

// Part layout, helper signatures and field names inferred from related accessors.
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" u8* sub_0016BC7C(void*, u32);

extern "C" u32 sub_004D22B4(void* pokemon) {
    sub_00168E3C(pokemon);
    u32 value = sub_0016BC7C(pokemon, 0)[0x32] >> 1 & 1;
    sub_00168DCC(pokemon);
    return value;
}
