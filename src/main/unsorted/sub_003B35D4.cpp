// file: src/main/unsorted/003B35D4.cpp
//! 0x003B35D4 sub_003B35D4
#include "types.h"

// Part layout, helper signatures and field names inferred from related accessors.
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" u8* sub_0016BC00(void*, u32);
struct Part { u8 pad[0x15]; u8 flag : 1; u8 rest : 7; };
extern "C" void sub_003B35D4(void* pokemon, bool value) {
    sub_00168E3C(pokemon);
    reinterpret_cast<Part*>(sub_0016BC00(pokemon, 1))->flag = value;
    sub_00168DCC(pokemon);
}
