#include "types.h"

// Reads one member of the Pokemon data, between two calls that open and close the data. All names are
// guesses.

void sub_00168E3C(void*);
u8* sub_0016BC00(void*, u32);
void sub_00168DCC(void*);

//! 0x004D2650 sub_004D2650
u16 sub_004D2650(void* self) {
    sub_00168E3C(self);
    u16 value = *reinterpret_cast<u16*>(sub_0016BC00(self, 0) + 2);
    sub_00168DCC(self);
    return value;
}
