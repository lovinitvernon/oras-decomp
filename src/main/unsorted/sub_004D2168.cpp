#include "types.h"

// Reads one member of the Pokemon data, between two calls that open and close the data. All names are
// guesses.

void sub_00168E3C(void*);
u8* sub_00176E84(void*, u32);
void sub_00168DCC(void*);

//! 0x004D2168 sub_004D2168
u16 sub_004D2168(void* self) {
    sub_00168E3C(self);
    u16 value = *reinterpret_cast<u16*>(sub_00176E84(self, 0) + 0x28);
    sub_00168DCC(self);
    return value;
}
