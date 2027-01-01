// file: src/main/unsorted/sub_003B3688.cpp
//! 0x003B3688 sub_003B3688
#include "types.h"
extern "C" void sub_00168E3C(void* pokemon);
extern "C" u8* sub_0016BC00(void* pokemon, u32 part);
extern "C" void sub_00168DCC(void* pokemon);
extern "C" void sub_003B3688(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    *(u32*)(sub_0016BC00(pokemon, 1) + 0x34) = value;
    sub_00168DCC(pokemon);
}
