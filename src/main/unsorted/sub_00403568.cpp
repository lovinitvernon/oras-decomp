#include "types.h"

// Whether the top byte is one of four values. All names are guesses.

//! 0x00403568 sub_00403568
bool sub_00403568(u32 x) {
    u32 type = x >> 24;
    return type == 0x54 || type == 0x57 || type == 0x58 || type == 0x5E;
}
