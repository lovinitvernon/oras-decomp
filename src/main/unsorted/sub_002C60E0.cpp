#include "Unk_Result.h"

Unk_Result sub_002C65D0(u32 a0);
void sub_00146078();

// calls sub_002C65D0 with its own arguments and sub_00146078 when that failed
//! 0x002C60E0 sub_002C60E0
void sub_002C60E0(u32 a0) {
    if (sub_002C65D0(a0).IsFailure()) {
        sub_00146078();
    }
}
