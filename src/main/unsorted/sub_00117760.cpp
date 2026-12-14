#include "types.h"

// copies *src to *dst when dst is non-null
//! 0x00117760 sub_00117760
void sub_00117760(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
