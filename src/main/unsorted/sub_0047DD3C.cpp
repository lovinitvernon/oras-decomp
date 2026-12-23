#include "types.h"

// Frees the memory at 0x24 and clears the members. All names are guesses.

struct Unk_47DD3C {
    u8 pad_0[0x20];
    s32 unk_20;
    void* unk_24;
    u32 unk_28;
};

void sub_00139DA4(void*);

//! 0x0047DD3C sub_0047DD3C
void sub_0047DD3C(Unk_47DD3C* self) {
    if (self->unk_24 != 0) {
        sub_00139DA4(self->unk_24);
    }
    self->unk_24 = 0;
    self->unk_20 = -1;
    self->unk_28 = 0;
}
