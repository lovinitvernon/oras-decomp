// file: src/main/unsorted/tw_code.bin_004D2254.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

void sub_00168E3C(void*);
u8* sub_0016BCFC(void*, u32);
void sub_00168DCC(void*);

//! 0x004D2254 sub_004D2254
u8 sub_004D2254(void* self) {
    sub_00168E3C(self);
    u8 value = sub_0016BCFC(self, 0)[0x1A];
    sub_00168DCC(self);
    return value;
}
