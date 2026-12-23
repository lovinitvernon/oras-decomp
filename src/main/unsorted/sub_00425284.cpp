#include "types.h"

// Puts the listener in the first free place, unless it is there already. All names are guesses.

class Unk_Listener;

struct Unk_425284 {
    u8 pad_0[0x14];
    Unk_Listener* unk_14[4];
};

//! 0x00425284 sub_00425284
bool sub_00425284(Unk_425284* self, Unk_Listener* listener) {
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_14[i] == listener) {
            return false;
        }
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_14[i] == 0) {
            self->unk_14[i] = listener;
            return true;
        }
    }
    return false;
}
