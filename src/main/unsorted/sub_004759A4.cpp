#include "types.h"

// All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Matrix34 {
    f32 m[12];
};

struct Unk_Object4759A4 {
    u8 pad_0[0x2F4];
    Unk_Matrix34 m_matrix;
};

void sub_00471F30(Unk_Object4759A4* object);

//! 0x004759A4 sub_004759A4 set=fpreg
void sub_004759A4(Unk_Object4759A4* object, const Unk_Matrix34* matrix) {
    object->m_matrix = *matrix;
    sub_00471F30(object);
}
