#include "types.h"

// A number from three others, probably a size: the square of the second counts. All names are guesses.

//! 0x001F10E8 sub_001F10E8
u32 sub_001F10E8(u32 number, u32 factor, u32 count) {
    factor *= factor;
    u32 result;
    if (count != 0) {
        result = factor * count * 0x16F23;
    } else {
        result = (number / 1200 + 1) * factor * 0x16F23;
    }
    return result + 0x280000;
}
