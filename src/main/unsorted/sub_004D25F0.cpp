// file: src/main/unsorted/sub_004D25F0.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

extern "C" void sub_00168E3C(void*);
extern "C" u8* sub_0016BC7C(void*, u32);
extern "C" void sub_00168DCC(void*);

//! 0x004D25F0 sub_004D25F0
extern "C" u32 sub_004D25F0(void* self) {
    sub_00168E3C(self);
    u32 value = (*reinterpret_cast<u32*>(sub_0016BC7C(self, 0) + 0x34) & 0x40000000) >> 30;
    sub_00168DCC(self);
    return value;
}
