// file: src/main/unsorted/004D1F7C.cpp
//! 0x004D1F7C sub_004D1F7C
#include "types.h"

// Part type, field and helper signatures inferred from neighboring accessors.
struct Part {
    u8 pad[0x32];
    u16 value;
};
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" Part* sub_0016BC00(void*, u32);

extern "C" u16 sub_004D1F7C(void* pokemon) {
    sub_00168E3C(pokemon);
    u16 result = sub_0016BC00(pokemon, 0)->value;
    sub_00168DCC(pokemon);
    return result;
}
