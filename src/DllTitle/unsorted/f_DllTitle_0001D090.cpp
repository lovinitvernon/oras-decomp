#include "types.h"

// copies *src to *dst when dst is non-null
//! DllTitle:0x0001D090 f_DllTitle_0001D090
void f_DllTitle_0001D090(const u32* src, u32* dst) {
    if (dst) {
        *dst = *src;
    }
}
