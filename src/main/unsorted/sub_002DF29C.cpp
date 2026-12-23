#include "types.h"
#include "Unk_ResultRetry.h"

// Tries the call again, up to twice, as 0x002DDC90 does. All names are guesses.

Unk_ResultVal sub_002DF088(u32 a0, u32 a1, u32 a2);
void sub_00146078(u32 flag);

//! 0x002DF29C sub_002DF29C
Unk_ResultVal sub_002DF29C(u32 a0, u32 a1, u32 a2) {
    s32 i;
    for (i = 0; i < 2; i++) {
        Unk_ResultVal res = sub_002DF088(a0, a1, a2);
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
