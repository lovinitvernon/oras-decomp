#include "types.h"

// Reads the members of a sequence command, one call for each. A length of 0x10 is text. All names are
// guesses.

struct Unk_7B40 {
    u8 pad_0[0x44];
    u32 unk_44;
    u32 unk_48;
    u32 unk_4C;
};

void f_DllSequence_000001A0(void*, u32*, u32);
void f_DllSequence_000001D8(void*, u32*, u32);

//! DllSequence:0x00007B40 f_DllSequence_00007B40
void f_DllSequence_00007B40(Unk_7B40* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_44, 1);
    f_DllSequence_000001D8(reader, &self->unk_48, 1);
    f_DllSequence_000001A0(reader, &self->unk_4C, 1);
}
