#include "types.h"

// Cancels the call, if it is still running. All names are guesses.

struct Unk_Call {
    u8 pad_0[0x10];
    u8 unk_10;
};
struct Unk_426274 {
    u8 pad_0[5];
    u8 unk_5;
    u8 pad_6[0x22];
    Unk_Call* unk_28;
};

bool sub_00160B24(Unk_Call*, u32);

//! 0x00426274 sub_00426274
bool sub_00426274(Unk_426274* self) {
    if (self->unk_5 != 0 && self->unk_28 != 0 && self->unk_28->unk_10 == 1) {
        return sub_00160B24(self->unk_28, 4);
    }
    return false;
}
