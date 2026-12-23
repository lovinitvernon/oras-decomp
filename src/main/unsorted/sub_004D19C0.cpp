#include "types.h"

// Reads one member of the Pokemon data, between two calls that open and close the data. All names are
// guesses.

void sub_00168E3C(void*);
u8* sub_0016BCFC(void*, u32);
void sub_00168DCC(void*);

//! 0x004D19C0 sub_004D19C0
u8 sub_004D19C0(void* self) {
    sub_00168E3C(self);
    u8 value = sub_0016BCFC(self, 0)[0x1B];
    sub_00168DCC(self);
    return value;
}
