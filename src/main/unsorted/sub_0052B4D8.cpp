#include "types.h"

// copies *src to *dst when dst is non-null
//! 0x0052B4D8 sub_0052B4D8
void sub_0052B4D8(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
