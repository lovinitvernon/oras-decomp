// file: src/main/unsorted/tw_code.bin_004D1700.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

//! 0x004D1700 sub_004D1700
#include "types.h"

// Part type, field and helper signatures inferred from neighboring accessors.
struct Part {
    u8 pad[0x10];
    u32 value;
};
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" Part* sub_0016BC00(void*, u32);

extern "C" u32 sub_004D1700(void* pokemon) {
    sub_00168E3C(pokemon);
    u32 result = sub_0016BC00(pokemon, 0)->value;
    sub_00168DCC(pokemon);
    return result;
}
