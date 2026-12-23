#include "types.h"

// Puts the listener in the first free place. Whether it is there afterwards. All names are guesses.

class Unk_Listener;

struct Unk_4404B8 {
    u8 pad_0[0x38];
    Unk_Listener* unk_38[4];
};

//! 0x004404B8 sub_004404B8
bool sub_004404B8(Unk_4404B8* self, Unk_Listener* listener) {
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_38[i] == listener) {
            return true;
        }
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->unk_38[i] == 0) {
            self->unk_38[i] = listener;
            return true;
        }
    }
    return false;
}
