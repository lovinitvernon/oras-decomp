#include "Unk_Result.h"

Unk_Result sub_002C67D4(u32 a0);
void sub_00146078();

// calls sub_002C67D4 with its own arguments and sub_00146078 when that failed
//! 0x002C62B8 sub_002C62B8
void sub_002C62B8(u32 a0) {
    if (sub_002C67D4(a0).IsFailure()) {
        sub_00146078();
    }
}
