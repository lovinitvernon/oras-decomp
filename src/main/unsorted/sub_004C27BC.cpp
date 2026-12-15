#include "Unk_BitFlag.h"

struct Unk_BlendBool { // guess
    u8 pad_00[0x04];
    Unk_BitFlag flags_04;
    s8 val_08;
};

//! code.bin:0x004C27BC sub_004C27BC
bool sub_004C27BC(void* unused, Unk_BlendBool* dst, void* unused2, const Unk_BlendBool* src) {
    (void)unused;
    (void)unused2;
    s8* out = &dst->val_08;
    s8 v = src->val_08;
    if (!dst->flags_04.IsOn(0)) {
        *out = v;
        dst->flags_04.bits |= 1u;
    } else {
        *out = (*out != 0 || v != 0) ? 1 : 0;
    }
    return static_cast<u8>(*out) == 0;
}
