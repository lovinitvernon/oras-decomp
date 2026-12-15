#include "Unk_AnimBlendOp.h"

//! code.bin:0x004C28EC sub_004C28EC
bool sub_004C28EC(void* unused, Unk_AnimResultTexture* dst, const Unk_AnimResultTexture* src) {
    (void)unused;
    dst->rel_08.Set(src->rel_08.Get());
    dst->flags_04.bits = 1u;
    return true;
}
