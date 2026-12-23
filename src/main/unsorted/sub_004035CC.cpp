#include "types.h"

// Whether the top byte is one of three values. All names are guesses.

//! 0x004035CC sub_004035CC
bool sub_004035CC(u32 x) {
    u32 type = x >> 24;
    return type == 0x6D || type == 0x6E || type == 0x61;
}
