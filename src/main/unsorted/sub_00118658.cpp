#include "Unk_Result.h"

Unk_Result sub_00125714(u32 a0, u32 a1, u32 a2, u32 a3);
void sub_00146078();

// calls sub_00125714 with its own arguments and sub_00146078 when that failed
//! 0x00118658 sub_00118658
void sub_00118658(u32 a0, u32 a1, u32 a2, u32 a3) {
    if (sub_00125714(a0, a1, a2, a3).IsFailure()) {
        sub_00146078();
    }
}
