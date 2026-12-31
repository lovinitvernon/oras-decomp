// file: src/main/unsorted/003B3590.cpp
//! 0x003B3590 sub_003B3590
#include "types.h"

// Part layout, helper signatures and field names inferred from related accessors.
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" u8* sub_0016BC7C(void*, u32);
struct Part { u8 pad[0x32]; u8 flag : 1; u8 rest : 7; };
extern "C" void sub_003B3590(void* pokemon, u32 value) {
    sub_00168E3C(pokemon);
    reinterpret_cast<Part*>(sub_0016BC7C(pokemon, 0))->flag = value;
    sub_00168DCC(pokemon);
}
