// file: src/main/unsorted/004D1E58.cpp
//! 0x004D1E58 sub_004D1E58
#include "types.h"

// Part type, field and helper signatures inferred from neighboring accessors.
struct Part {
    u8 pad[0xe];
    u8 value;
};
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" Part* sub_0016BC00(void*, u32);

extern "C" u8 sub_004D1E58(void* pokemon) {
    sub_00168E3C(pokemon);
    u8 result = sub_0016BC00(pokemon, 0)->value;
    sub_00168DCC(pokemon);
    return result;
}
