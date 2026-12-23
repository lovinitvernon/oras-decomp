#include "types.h"

// Reads the members of a sequence command, one call for each. A length of 0x10 is text. All names are
// guesses.

struct Unk_AF28 {
    u8 pad_0[0x2b];
    char unk_2B[0x20];
    char unk_4B[0x20];
    u8 pad_6B[0x1];
    u32 unk_6C;
};

void f_DllSequence_000001D8(void*, u32*, u32);
void f_DllSequence_00000388(void*, char*, u32, u32);

//! DllSequence:0x0000AF28 f_DllSequence_0000AF28
void f_DllSequence_0000AF28(Unk_AF28* self, void* reader) {
    f_DllSequence_00000388(reader, self->unk_2B, 0x20, 1);
    f_DllSequence_00000388(reader, self->unk_4B, 0x20, 1);
    f_DllSequence_000001D8(reader, &self->unk_6C, 1);
}
