#include "types.h"

// Puts the listener in the first free place, unless it is there already. All names are guesses.

class Unk_Listener;

struct Unk_4236F4 {
    u8 pad_0[0x24];
    Unk_Listener* unk_24[4];
};

//! 0x004236F4 sub_004236F4
bool sub_004236F4(Unk_4236F4* self, Unk_Listener* listener) {
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_24[i] == listener) {
            return false;
        }
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_24[i] == 0) {
            self->unk_24[i] = listener;
            return true;
        }
    }
    return false;
}
