#include "Unk_Result.h"

Unk_Result sub_002C649C(u32 a0);
void sub_00146078();

// calls sub_002C649C with its own arguments and sub_00146078 when that failed
//! 0x002C5FA8 sub_002C5FA8
void sub_002C5FA8(u32 a0) {
    if (sub_002C649C(a0).IsFailure()) {
        sub_00146078();
    }
}
