#include "types.h"

// Reads one member of the Pokemon data, between two calls that open and close the data. All names are
// guesses.

void sub_00168E3C(void*);
u8* sub_0016BC00(void*, u32);
void sub_00168DCC(void*);

//! 0x004D1534 sub_004D1534
u8 sub_004D1534(void* self) {
    sub_00168E3C(self);
    u8 value = sub_0016BC00(self, 0)[0x23];
    sub_00168DCC(self);
    return value;
}
