// file: src/main/unsorted/sub_DllUSSecretBase_0000F7CC.cpp
#include "types.h"

//! DllUSSecretBase:0x0000F7CC f_DllUSSecretBase_0000F7CC
// field::secretBase::SecretBaseGoodsModelAnaakiMat::GetAttribute
// Class and member names are guesses (layout from GoodsModel.h: m_id at +4, Unk_GoodsRect at +0x3a).

struct Unk_GoodsRect {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
};

struct Unk_AnaakiMat {
    u8 pad_0[4];
    u16 m_id;             // +0x4
    u8 pad_6[0x34];       // +0x6 .. +0x39
    Unk_GoodsRect m_rect;  // +0x3a (x, y, w, h)
    u8 pad_42[0x1a];      // +0x42 .. +0x5b
    u8 unk_5C;            // +0x5c
};

extern "C" u32 f_DllUSSecretBase_000008B8(u32 id);

u32 f_DllUSSecretBase_0000F7CC(Unk_AnaakiMat* self, u32 a, u32 b) {
    if (!self->unk_5C && a >= self->m_rect.x && a < (u32)self->m_rect.x + self->m_rect.w
        && b >= self->m_rect.y && b < (u32)self->m_rect.y + self->m_rect.h) {
        return f_DllUSSecretBase_000008B8(self->m_id);
    }
    return 0;
}
