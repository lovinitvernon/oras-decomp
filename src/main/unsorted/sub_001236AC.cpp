#include "types.h"

// copies *src to *dst when dst is non-null
//! 0x001236AC sub_001236AC
void sub_001236AC(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
