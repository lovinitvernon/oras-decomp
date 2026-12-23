#include "types.h"

// Copies a matrix of three rows, a row at a time. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Row {
    f32 x, y, z, w;
};

struct Unk_RowMatrix {
    Unk_Row rows[3];
};

//! 0x004D0054 sub_004D0054 set=fpreg
void sub_004D0054(const Unk_RowMatrix* from, Unk_RowMatrix* to) {
    to->rows[0] = from->rows[0];
    to->rows[1] = from->rows[1];
    to->rows[2] = from->rows[2];
}
