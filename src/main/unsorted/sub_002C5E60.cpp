#include "Unk_Result.h"

Unk_Result sub_002C62F0(u32 a0);
void sub_00146078();

// calls sub_002C62F0 with its own arguments and sub_00146078 when that failed
//! 0x002C5E60 sub_002C5E60
void sub_002C5E60(u32 a0) {
    if (sub_002C62F0(a0).IsFailure()) {
        sub_00146078();
    }
}
