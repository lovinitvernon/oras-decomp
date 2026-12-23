#include "types.h"

// Whether the top byte is one of four values. All names are guesses.

//! 0x00403590 sub_00403590
bool sub_00403590(u32 x) {
    u32 type = x >> 24;
    return type == 0x52 || type == 0x56 || type == 0x58 || type == 0x5F;
}
