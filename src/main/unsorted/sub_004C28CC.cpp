#include "Unk_AnimBlendOp.h"

//! code.bin:0x004C28CC sub_004C28CC
void sub_004C28CC(void* unused, Unk_RelOffset* dst, const Unk_AnimResultTexture* src) {
    (void)unused;
    dst->Set(src->rel_08.Get());
}
