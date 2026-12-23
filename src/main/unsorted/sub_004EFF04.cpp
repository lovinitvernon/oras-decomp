#include "types.h"

// Puts a value in a slot of the table at 0x20C and gives the old one. All names are guesses.

struct Unk_Table {
    u32 unk_0;
    void* unk_4[1];
};
struct Unk_4EFF04 {
    u8 pad_0[0x20c];
    Unk_Table* unk_20C;
};

//! 0x004EFF04 sub_004EFF04
void* sub_004EFF04(Unk_4EFF04* self, u32 index, void* value) {
    if (self->unk_20C == 0) {
        return 0;
    }
    void* old = self->unk_20C->unk_4[index];
    self->unk_20C->unk_4[index] = value;
    return old;
}
