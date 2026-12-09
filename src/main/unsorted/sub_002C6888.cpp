#include "Unk_Result.h"

Unk_Result sub_002C684C(u32 a0, u32 a1, u32 a2);
void sub_00146078();

// calls sub_002C684C with its own arguments and sub_00146078 when that failed
//! 0x002C6888 sub_002C6888
void sub_002C6888(u32 a0, u32 a1, u32 a2) {
    if (sub_002C684C(a0, a1, a2).IsFailure()) {
        sub_00146078();
    }
}
