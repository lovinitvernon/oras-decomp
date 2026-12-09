#include "Unk_Result.h"

Unk_Result sub_002C6810(u32 a0);
void sub_00146078();

// calls sub_002C6810 with its own arguments and sub_00146078 when that failed
//! 0x002C62D4 sub_002C62D4
void sub_002C62D4(u32 a0) {
    if (sub_002C6810(a0).IsFailure()) {
        sub_00146078();
    }
}
