#include "types.h"

// Reads the members of a sequence command, one call for each. A length of 0x10 is text. All names are
// guesses.

struct Unk_FAF0 {
    u8 pad_0[0x2c];
    u32 unk_2C;
    char unk_30[0x10];
    u8 pad_40[0x4];
    u32 unk_44;
};

void f_DllSequence_000001D8(void*, u32*, u32);
void f_DllSequence_00000388(void*, char*, u32, u32);

//! DllSequence:0x0000FAF0 f_DllSequence_0000FAF0
void f_DllSequence_0000FAF0(Unk_FAF0* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_00000388(reader, self->unk_30, 0x10, 1);
    f_DllSequence_000001D8(reader, &self->unk_44, 1);
}
