#include "types.h"

// Whether the top byte is one of four values. All names are guesses.

//! 0x00403308 sub_00403308
bool sub_00403308(u32 x) {
    u32 type = x >> 24;
    return type == 0x53 || type == 0x55 || type == 0x56 || type == 0x5E;
}
