#include "types.h"

// Changes the text and the icon of a view, and sets the flag at 0x8C. All names are guesses.

struct Unk_161A0 {
    u8 pad_0[0x58];
    u32 unk_58;
    void* unk_5C;
    u8 pad_60[0x2c];
    u8 unk_8C;
    u8 pad_8D[0xf];
    void* unk_9C;
    void* unk_A0;
    u8 pad_A4[0x24];
    void* unk_C8;
};

void f_DllGts_000007C4(void*, u32, u32);
u32 f_DllGts_000007CC(Unk_161A0*);
void f_DllGts_000007D4(void*, u32);
void f_DllGts_000007DC(void*, u32);
void f_DllGts_0000091C(void*, u32, u32);

//! DllGts:0x000161A0 f_DllGts_000161A0
void f_DllGts_000161A0(Unk_161A0* self) {
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 0);
    f_DllGts_000007D4(self->unk_A0, f_DllGts_000007CC(self));
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 2);
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 1);
    if (self->unk_9C != 0) {
        f_DllGts_000007DC(self->unk_9C, 1);
    }
    f_DllGts_0000091C(self->unk_C8, self->unk_58, 1);
    self->unk_8C = 1;
}
