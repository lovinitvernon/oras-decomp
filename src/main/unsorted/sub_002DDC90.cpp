#include "Unk_ResultRetry.h"

Unk_ResultVal sub_002DE81C(u32 a0, u32 a1);
void sub_00146078(u32 flag);

// retries sub_002DE81C up to twice, handling specific nn::Result codes
//! 0x002DDC90 sub_002DDC90
Unk_ResultVal sub_002DDC90(u32 a0, u32 a1) {
    s32 i;
    for (i = 0; i < 2; i++) {
        Unk_ResultVal res = sub_002DE81C(a0, a1);
        if (!res.IsFailure()) {
            break;
        }
        if (res.m_value == 0xC9405001u) {
            return res;
        }
        if ((res.m_value & 0x3FC00u) == 0x2C00u) {
            continue;
        }
        if (res.m_value == 0xF96053FEu) {
            return Unk_ResultVal(0xF9605002u);
        }
        u32 f = res.m_value >> 31;
        if (f) {
            sub_00146078(f);
        }
    }
    if (i < 2) {
        return Unk_ResultVal(0);
    }
    return Unk_ResultVal(0xF9605002u);
}
