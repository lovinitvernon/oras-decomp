#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0007B02C {
    u8 unk_0[0x14];
    f32 m_value;
    u8 unk_18[0x1B4];
    u8 m_set;
    f32 f_DllField_0007B02C();
};

// the float at +0x14 when the byte at +0x1CC is set, else zero
//! DllField:0x0007B02C f_DllField_0007B02C
f32 Unk_0007B02C::f_DllField_0007B02C() {
    if (!(m_set)) return 0.0f;
    return m_value;
}
