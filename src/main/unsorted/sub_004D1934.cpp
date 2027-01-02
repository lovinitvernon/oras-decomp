// file: src/main/unsorted/tw_code.bin_004D1934.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

void sub_00168E3C(void*);
u8* sub_0016BC00(void*, u32);
void sub_00168DCC(void*);

//! 0x004D1934 sub_004D1934
u8 sub_004D1934(void* self) {
    sub_00168E3C(self);
    u8 value = sub_0016BC00(self, 0)[0xC];
    sub_00168DCC(self);
    return value;
}
