#include "types.h"

// Copies seven members out. All names are guesses.

struct Unk_879FC {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
};
struct Unk_Out {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};

//! DllField:0x000879FC f_DllField_000879FC
void f_DllField_000879FC(const Unk_879FC* self, Unk_Out* out) {
    out->unk_0 = self->unk_4;
    out->unk_4 = self->unk_8;
    out->unk_8 = self->unk_C;
    out->unk_C = self->unk_10;
    out->unk_18 = self->unk_14;
    out->unk_10 = self->unk_20;
    out->unk_14 = self->unk_24;
}
