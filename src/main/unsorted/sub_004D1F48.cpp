// file: src/main/unsorted/004D1F48.cpp
//! 0x004D1F48 sub_004D1F48
#include "types.h"

// Part type, field and helper signatures inferred from neighboring accessors.
struct Part {
    u8 pad[0x24];
    u32 value;
};
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" Part* sub_0016BC00(void*, u32);

extern "C" u32 sub_004D1F48(void* pokemon) {
    sub_00168E3C(pokemon);
    u32 result = sub_0016BC00(pokemon, 0)->value;
    sub_00168DCC(pokemon);
    return result;
}
