#include "Unk_AnimBlendOp.h"

//! code.bin:0x004C288C sub_004C288C
bool sub_004C288C(void* unused, Unk_AnimResultFloat* dst, const Unk_AnimResultFloat* src) {
    (void)unused;
    dst->val_08 = src->val_08;
    dst->flags_04.bits = 1u;
    return true;
}
