#include "types.h"

// Whether the top byte is one of four values. All names are guesses.

//! 0x00403B04 sub_00403B04
bool sub_00403B04(u32 x) {
    u32 type = x >> 24;
    return type == 0x20 || type == 0x21 || type == 0x22 || type == 0x23;
}
