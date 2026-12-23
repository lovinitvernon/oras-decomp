#include "types.h"

// Puts the listener in the first free place, unless it is there already. All names are guesses.

class Unk_Listener;

struct Unk_D19C {
    u8 pad_0[0x4];
    Unk_Listener* unk_4[4];
};

//! DllGts:0x0000D19C f_DllGts_0000D19C
bool f_DllGts_0000D19C(Unk_D19C* self, Unk_Listener* listener) {
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_4[i] == listener) {
            return false;
        }
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_4[i] == 0) {
            self->unk_4[i] = listener;
            return true;
        }
    }
    return false;
}
