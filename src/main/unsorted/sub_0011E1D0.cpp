#include "types.h"

// Passes its last two arguments on with one global object. The types and names are guesses.

extern u32 data_0068F8F8;

extern "C" {
void sub_00128448(void*, u32, f32);

//! 0x0011E1D0 sub_0011E1D0
void sub_0011E1D0(u32 a0, u32 a1, f32 a2) {
    sub_00128448(&data_0068F8F8, a1, a2);
}
}
