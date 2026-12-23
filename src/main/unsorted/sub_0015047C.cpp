#include "types.h"

// Puts the listener in the first free place, unless it is there already. All names are guesses.

class Unk_Listener;

struct Unk_15047C {
    u8 pad_0[0x1c];
    Unk_Listener* unk_1C[4];
};

//! 0x0015047C sub_0015047C
bool sub_0015047C(Unk_15047C* self, Unk_Listener* listener) {
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_1C[i] == listener) {
            return false;
        }
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_1C[i] == 0) {
            self->unk_1C[i] = listener;
            return true;
        }
    }
    return false;
}
