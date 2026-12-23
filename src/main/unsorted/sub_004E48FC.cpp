#include "types.h"

// Whether the id is in the table. All names are guesses.

struct Unk_4E48FC {
    u8 pad_0[0xb5];
    u8 unk_B5[8];
};

//! 0x004E48FC sub_004E48FC
bool sub_004E48FC(const Unk_4E48FC* self, u32 id) {
    for (u32 i = 0; i < 8; i++) {
        if (self->unk_B5[i] == id) {
            return true;
        }
    }
    return false;
}
