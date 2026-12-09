#include "Unk_Result.h"

Unk_Result sub_002DECC0(u32 a0, u32 a1, u32 a2, u32 a3);
void sub_00146078();

// calls sub_002DECC0 with its own arguments and sub_00146078 when that failed
//! 0x002DE3B4 sub_002DE3B4
void sub_002DE3B4(u32 a0, u32 a1, u32 a2, u32 a3) {
    if (sub_002DECC0(a0, a1, a2, a3).IsFailure()) {
        sub_00146078();
    }
}
