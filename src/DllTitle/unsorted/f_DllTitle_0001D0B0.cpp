#include "types.h"

// copies *src to *dst when dst is non-null
//! DllTitle:0x0001D0B0 f_DllTitle_0001D0B0
void f_DllTitle_0001D0B0(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
