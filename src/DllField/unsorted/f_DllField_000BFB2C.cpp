#include "types.h"

// Whether the byte at 0x58 is 1, 2, 3 or 6. All names are guesses.

struct Unk_BFB2C {
    u8 pad_0[0x58];
    u8 unk_58;
};

//! DllField:0x000BFB2C f_DllField_000BFB2C
bool f_DllField_000BFB2C(const Unk_BFB2C* self) {
    return self->unk_58 == 1 || self->unk_58 == 2 || self->unk_58 == 3 || self->unk_58 == 6;
}
