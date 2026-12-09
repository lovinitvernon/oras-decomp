#include "Unk_Result.h"

Unk_Result sub_002C66E4(u32 a0);
void sub_00146078();

// calls sub_002C66E4 with its own arguments and sub_00146078 when that failed
//! 0x002C615C sub_002C615C
void sub_002C615C(u32 a0) {
    if (sub_002C66E4(a0).IsFailure()) {
        sub_00146078();
    }
}
