#include "types.h"

// copies *src to *dst when dst is non-null
//! 0x001923E4 sub_001923E4
void sub_001923E4(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
