// file: src/main/unsorted/003B3C7C.cpp
//! 0x003B3C7C sub_003B3C7C
#include "types.h"

// Part type, field and helper signatures inferred from neighboring accessors.
struct Part {
    u8 pad[0x2];
    u16 value;
};
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" Part* sub_0016BC00(void*, u32);

extern "C" void sub_003B3C7C(void* pokemon, u16 value) {
    sub_00168E3C(pokemon);
    sub_0016BC00(pokemon, 1)->value = value;
    sub_00168DCC(pokemon);
}
