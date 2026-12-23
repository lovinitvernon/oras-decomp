#include "types.h"

// Cancels the call, if it is still running. All names are guesses.

struct Unk_Call {
    u8 pad_0[0x10];
    u8 unk_10;
};
struct Unk_422FC8 {
    u8 pad_0[5];
    u8 unk_5;
    u8 pad_6[0xe];
    Unk_Call* unk_14;
};

bool sub_00160B24(Unk_Call*, u32);

//! 0x00422FC8 sub_00422FC8
bool sub_00422FC8(Unk_422FC8* self) {
    if (self->unk_5 != 0 && self->unk_14 != 0 && self->unk_14->unk_10 == 1) {
        return sub_00160B24(self->unk_14, 4);
    }
    return false;
}
