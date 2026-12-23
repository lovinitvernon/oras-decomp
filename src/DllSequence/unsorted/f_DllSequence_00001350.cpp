#include "types.h"

// Reads the members of a sequence command, one call for each, and a number that it does not keep. All
// names are guesses.

struct Unk_1350 {
    u8 pad_0[0x2c];
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
};

void f_DllSequence_000001D8(void*, u32*, u32);

//! DllSequence:0x00001350 f_DllSequence_00001350
void f_DllSequence_00001350(Unk_1350* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_3C, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
    u32 skipped;
    f_DllSequence_000001D8(reader, &skipped, 1);
}
