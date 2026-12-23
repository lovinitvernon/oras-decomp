#include "types.h"

// Whether the id is in the table. All names are guesses.

struct Unk_4E50F4 {
    u8 pad_0[0x14];
    u16 unk_14[20];
};

//! 0x004E50F4 sub_004E50F4
bool sub_004E50F4(const Unk_4E50F4* self, u32 id) {
    for (u32 i = 0; i < 20; i++) {
        if (self->unk_14[i] == id) {
            return true;
        }
    }
    return false;
}
