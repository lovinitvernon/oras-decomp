#include "Unk_AnimBlendOp.h"

//! code.bin:0x004C2788 sub_004C2788
bool sub_004C2788(void* unused, Unk_AnimResultInt* dst, const Unk_AnimResultInt* src) {
    (void)unused;
    dst->val_08 = src->val_08;
    dst->flags_04.bits = 1u;
    return true;
}
