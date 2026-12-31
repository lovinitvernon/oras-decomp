// file: src/main/unsorted/003B3370.cpp
//! 0x003B3370 sub_003B3370
#include "types.h"

// Part type, field and helper signatures inferred from neighboring accessors.
struct Part {
    u8 pad[0x24];
    u32 value;
};
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" Part* sub_0016BC00(void*, u32);

extern "C" void sub_003B3370(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    sub_0016BC00(pokemon, 0)->value = value;
    sub_00168DCC(pokemon);
}
