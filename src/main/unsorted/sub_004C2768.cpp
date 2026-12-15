#include "Unk_AnimBlendOp.h"

//! code.bin:0x004C2768 sub_004C2768
bool sub_004C2768(void* unused, Unk_AnimResultInt* dst, const s32* src) {
    (void)unused;
    dst->val_08 = *src;
    dst->flags_04.bits = 1u;
    return true;
}
