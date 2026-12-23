#include "types.h"

// Copies the matrix to 8.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one. All names are guesses.

struct Unk_Row {
    f32 unk_0[8];
};
struct Unk_Matrix {
    Unk_Row unk_0;
    Unk_Row unk_20;
};
struct Unk_4B78B0 {
    u32 unk_0;
    u32 unk_4;
    Unk_Matrix unk_8;
};

//! 0x004B78B0 sub_004B78B0 set=fpreg
void sub_004B78B0(void*, Unk_4B78B0* self, const Unk_Matrix* matrix) {
    self->unk_8 = *matrix;
}
