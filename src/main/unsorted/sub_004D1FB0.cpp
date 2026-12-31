// file: src/main/unsorted/004D1FB0.cpp
//! 0x004D1FB0 sub_004D1FB0
#include "types.h"

// Part type, field and helper signatures inferred from neighboring accessors.
struct Part {
    u8 pad[0x2f];
    u8 value;
};
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" Part* sub_0016BCFC(void*, u32);

extern "C" u8 sub_004D1FB0(void* pokemon) {
    sub_00168E3C(pokemon);
    u8 result = sub_0016BCFC(pokemon, 0)->value;
    sub_00168DCC(pokemon);
    return result;
}
