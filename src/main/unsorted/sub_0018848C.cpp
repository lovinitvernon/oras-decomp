#include "types.h"

// Classify IEEE-754 single-precision bit pattern (0=zero, 2=inf, 4=subnormal, 5=normal, 6=NaN)
//! code.bin:0x0018848C sub_0018848C
u32 sub_0018848C(u32 bits) {
    u32 absBits = bits << 1;
    u32 kind = (absBits << 8) ? 4u : 0u;
    if ((absBits >> 24) != 0) {
        kind |= 1;
    }
    if ((absBits & 0xFF000000u) == 0xFF000000u) {
        kind |= 2;
    }
    if (kind == 1) {
        kind = 5;
    }
    return kind;
}
