#include "Unk_Result.h"

Unk_Result sub_002DE8F4(u32 a0, u32 a1, u32 a2);
void sub_00146078();

// calls sub_002DE8F4 with its own arguments and sub_00146078 when that failed
//! 0x002DDDB4 sub_002DDDB4
void sub_002DDDB4(u32 a0, u32 a1, u32 a2) {
    if (sub_002DE8F4(a0, a1, a2).IsFailure()) {
        sub_00146078();
    }
}
