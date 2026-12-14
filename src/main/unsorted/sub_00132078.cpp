#include "types.h"

// copies *src to *dst when dst is non-null
//! 0x00132078 sub_00132078
void sub_00132078(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
