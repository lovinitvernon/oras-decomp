#include "types.h"

// Whether the top byte is one of three values. All names are guesses.

//! 0x00403938 sub_00403938
bool sub_00403938(u32 x) {
    u32 type = x >> 24;
    return type == 0x86 || type == 0x92 || type == 0x93;
}
