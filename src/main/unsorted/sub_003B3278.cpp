// file: src/main/unsorted/003B3278.cpp
//! 0x003B3278 sub_003B3278
#include "types.h"

// Part layout, helper signatures and field names inferred from related accessors.
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" u8* sub_0016BC00(void*, u32);

extern "C" void sub_003B3278(void* pokemon, u8 value) {
    sub_00168E3C(pokemon);
    sub_0016BC00(pokemon, 0)[0xE] = value;
    sub_00168DCC(pokemon);
}
