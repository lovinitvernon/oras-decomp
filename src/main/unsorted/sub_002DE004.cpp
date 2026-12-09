#include "Unk_Result.h"

Unk_Result sub_002DEA70(u32 a0);
void sub_00146078();

// calls sub_002DEA70 with its own arguments and sub_00146078 when that failed
//! 0x002DE004 sub_002DE004
void sub_002DE004(u32 a0) {
    if (sub_002DEA70(a0).IsFailure()) {
        sub_00146078();
    }
}
