#include "Unk_Result.h"

Unk_Result sub_002C65A0();
void sub_00146078();

// calls sub_002C65A0 with its own arguments and sub_00146078 when that failed
//! 0x002C60C4 sub_002C60C4
void sub_002C60C4() {
    if (sub_002C65A0().IsFailure()) {
        sub_00146078();
    }
}
