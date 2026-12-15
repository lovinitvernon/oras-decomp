#include "Unk_AnimBlendOp.h"

//! code.bin:0x004C2820 sub_004C2820
bool sub_004C2820(void* unused, Unk_AnimResultFloat* dst, const u32* src) {
    (void)unused;
    dst->val_08 = *src;
    dst->flags_04.bits = 1u;
    return true;
}
