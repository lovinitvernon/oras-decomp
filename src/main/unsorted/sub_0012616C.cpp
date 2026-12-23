#include "types.h"

// Reads one byte of a global. All names are guesses.

extern s8 data_00616DF8[];

//! 0x0012616C sub_0012616C
s32 sub_0012616C() {
    return data_00616DF8[7];
}
