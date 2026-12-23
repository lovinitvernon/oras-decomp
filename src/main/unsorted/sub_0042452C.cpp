#include "types.h"

// Cancels the call, if it is still running. All names are guesses.

struct Unk_Call {
    u8 pad_0[0x10];
    u8 unk_10;
};
struct Unk_42452C {
    u8 pad_0[5];
    u8 unk_5;
    u8 pad_6[0xa];
    Unk_Call* unk_10;
};

bool sub_00160B24(Unk_Call*, u32);

//! 0x0042452C sub_0042452C
bool sub_0042452C(Unk_42452C* self) {
    if (self->unk_5 != 0 && self->unk_10 != 0 && self->unk_10->unk_10 == 1) {
        return sub_00160B24(self->unk_10, 4);
    }
    return false;
}
