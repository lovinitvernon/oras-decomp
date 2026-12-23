#include "types.h"

// Clears the slot when it is for this peer, by either id. All names are guesses.

struct Unk_PeerId {
    u32 unk_0;
    unsigned long long unk_8;
};
struct Unk_440914 {
    u8 pad_0[0x18];
    u32 unk_18;
    unsigned long long unk_20;
    u8 pad_28[4];
    u32 unk_2C;
};

//! 0x00440914 sub_00440914
void sub_00440914(Unk_440914* self, const Unk_PeerId* peer) {
    if (self->unk_2C == 0) {
        return;
    }
    u32 id = peer->unk_0;
    if ((self->unk_18 == id && self->unk_18 != 0) || (self->unk_20 == peer->unk_8 && self->unk_20 != 0)) {
        self->unk_2C = 0;
    }
}
