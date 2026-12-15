#include "Unk_AnimBlendOp.h"

//! code.bin:0x004C28A0 sub_004C28A0
bool sub_004C28A0(void* unused, Unk_AnimResultTexture* dst, const Unk_RelOffset* src) {
    (void)unused;
    dst->rel_08.Set(src->Get());
    dst->flags_04.bits = 1u;
    return true;
}
