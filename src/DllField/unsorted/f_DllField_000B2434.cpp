#include "types.h"

// Tells the object at 0x28, if any, and sets the byte at 0x435. All names are guesses.

struct Unk_000B2434 {
    u8 unk_0[0x28];
    void* unk_28;
    u8 unk_2C[0x409];
    u8 unk_435;
};

void f_DllField_0000D920(void*, u32);

//! DllField:0x000B2434 f_DllField_000B2434
void f_DllField_000B2434(Unk_000B2434* self) {
    if (self->unk_28 != 0) {
        f_DllField_0000D920(self->unk_28, 1);
    }
    self->unk_435 = 1;
}
