#include "Unk_Result.h"

Unk_Result sub_002DE8AC(u32 a0, u32 a1);
void sub_00146078();

// calls sub_002DE8AC with its own arguments and sub_00146078 when that failed
//! 0x002DDD98 sub_002DDD98
void sub_002DDD98(u32 a0, u32 a1) {
    if (sub_002DE8AC(a0, a1).IsFailure()) {
        sub_00146078();
    }
}
