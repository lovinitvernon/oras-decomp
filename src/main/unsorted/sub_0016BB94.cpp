#include "types.h"

// Reads one member of the Pokemon data, between two calls that open and close the data. All names are
// guesses.

void sub_00168E3C(void*);
u8* sub_0016BC00(void*, u32);
void sub_00168DCC(void*);

//! 0x0016BB94 sub_0016BB94
u8 sub_0016BB94(void* self) {
    sub_00168E3C(self);
    u8 value = sub_0016BC00(self, 0)[0x16];
    sub_00168DCC(self);
    return value;
}
