#include "types.h"

// Changes the text and the icon of a view, and sets the flag at 0x8C. All names are guesses.

struct Unk_9C58 {
    u8 pad_0[0x58];
    u32 unk_58;
    void* unk_5C;
    u8 pad_60[0x2c];
    u8 unk_8C;
    u8 pad_8D[0xb];
    void* unk_98;
    void* unk_9C;
};

void f_DllGts_000007C4(void*, u32, u32);
u32 f_DllGts_000007CC(Unk_9C58*);
void f_DllGts_000007D4(void*, u32);
void f_DllGts_000007DC(void*, u32);

//! DllGts:0x00009C58 f_DllGts_00009C58
void f_DllGts_00009C58(Unk_9C58* self) {
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 0);
    f_DllGts_000007D4(self->unk_9C, f_DllGts_000007CC(self));
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 2);
    f_DllGts_000007C4(self->unk_5C, self->unk_58, 1);
    if (self->unk_98 != 0) {
        f_DllGts_000007DC(self->unk_98, 1);
    }
    self->unk_8C = 1;
}
