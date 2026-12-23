#include "types.h"

// Reads the members of a sequence command, one call for each. A length of 0x10 is text. All names are
// guesses.

struct Unk_7320 {
    u8 pad_0[0x2c];
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
};

void f_DllSequence_000001A0(void*, u32*, u32);
void f_DllSequence_000001D8(void*, u32*, u32);

//! DllSequence:0x00007320 f_DllSequence_00007320
void f_DllSequence_00007320(Unk_7320* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001A0(reader, &self->unk_34, 1);
}
