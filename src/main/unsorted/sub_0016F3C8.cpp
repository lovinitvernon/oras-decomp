#include "types.h"

// copies *src to *dst when dst is non-null
//! 0x0016F3C8 sub_0016F3C8
void sub_0016F3C8(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
