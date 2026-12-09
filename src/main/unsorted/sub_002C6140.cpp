#include "Unk_Result.h"

Unk_Result sub_002C66A8(u32 a0);
void sub_00146078();

// calls sub_002C66A8 with its own arguments and sub_00146078 when that failed
//! 0x002C6140 sub_002C6140
void sub_002C6140(u32 a0) {
    if (sub_002C66A8(a0).IsFailure()) {
        sub_00146078();
    }
}
