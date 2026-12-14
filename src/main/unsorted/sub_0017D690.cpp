#include "types.h"

// copies *src to *dst when dst is non-null
//! 0x0017D690 sub_0017D690
void sub_0017D690(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
