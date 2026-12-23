#include "types.h"

// Reads the members of a sequence command, one call for each. A length of 0x10 is text. All names are
// guesses.

struct Unk_11D8C {
    u8 pad_0[0x2c];
    u32 unk_2C;
    char unk_30[0x10];
};

void f_DllSequence_000001D8(void*, u32*, u32);
void f_DllSequence_00000388(void*, char*, u32, u32);

//! DllSequence:0x00011D8C f_DllSequence_00011D8C
void f_DllSequence_00011D8C(Unk_11D8C* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_00000388(reader, self->unk_30, 0x10, 1);
}
