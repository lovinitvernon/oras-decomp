#include "types.h"

// Reads the members of a sequence command, one call for each. All names are guesses.

struct Unk_EA58 {
    u8 pad_0[0x2c];
    u32 unk_2C;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
};

void f_DllSequence_000001D8(void*, u32*, u32);

//! DllSequence:0x0000EA58 f_DllSequence_0000EA58
void f_DllSequence_0000EA58(Unk_EA58* self, void* reader) {
    f_DllSequence_000001D8(reader, &self->unk_2C, 1);
    f_DllSequence_000001D8(reader, &self->unk_30, 1);
    f_DllSequence_000001D8(reader, &self->unk_34, 1);
    f_DllSequence_000001D8(reader, &self->unk_38, 1);
}
