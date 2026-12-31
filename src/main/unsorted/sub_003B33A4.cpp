// file: src/main/unsorted/003B33A4.cpp
//! 0x003B33A4 sub_003B33A4
#include "types.h"

// Part type, field and helper signatures inferred from neighboring accessors.
struct Part {
    u8 pad[0x32];
    u16 value;
};
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" Part* sub_0016BC00(void*, u32);

extern "C" void sub_003B33A4(void* pokemon, u16 value) {
    sub_00168E3C(pokemon);
    sub_0016BC00(pokemon, 0)->value = value;
    sub_00168DCC(pokemon);
}
