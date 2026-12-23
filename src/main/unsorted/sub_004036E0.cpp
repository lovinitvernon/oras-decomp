#include "types.h"

// Whether the top byte is one of four values. All names are guesses.

//! 0x004036E0 sub_004036E0
bool sub_004036E0(u32 x) {
    u32 type = x >> 24;
    return type == 0x51 || type == 0x55 || type == 0x57 || type == 0x5F;
}
