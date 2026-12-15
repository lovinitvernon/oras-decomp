#ifndef UNK_ANIM_BLEND_OP_H
#define UNK_ANIM_BLEND_OP_H

#include "Unk_BitFlag.h"

// Shared result layouts for nw::anim::AnimBlendOp* sibling classes (names guessed
// pending class-name migration; offsets verified from AS v1.4 code.bin 0x004C27xx-0x004C29xx).

struct Unk_AnimResultInt {
    u8 pad_00[0x04];
    Unk_BitFlag flags_04;
    s32 val_08;
};

struct Unk_AnimResultBool {
    u8 pad_00[0x04];
    Unk_BitFlag flags_04;
    u8 val_08;
};

struct Unk_AnimResultFloat {
    u8 pad_00[0x04];
    Unk_BitFlag flags_04;
    u32 val_08; // generic 32-bit AnimResult value slot (interpreted as f32 in Blend)
};

struct Unk_RelOffset {
    s32 offset;

    const void* Get() const {
        s32 off = offset;
        if (off == 0) {
            return 0;
        }
        return reinterpret_cast<const u8*>(this) + off;
    }

    void Set(const void* ptr) {
        if (ptr == 0) {
            offset = 0;
        } else {
            offset = static_cast<s32>(reinterpret_cast<const u8*>(ptr) - reinterpret_cast<const u8*>(this));
        }
    }
};

struct Unk_AnimResultTexture {
    u8 pad_00[0x04];
    Unk_BitFlag flags_04;
    Unk_RelOffset rel_08;
};

#endif
