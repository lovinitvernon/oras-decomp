// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

struct Unk_0007B02C {
    u8 unk_0[0x20];
    f32 m_value;
    u8 unk_18[0x1B4];
    u8 m_set;
    f32 f_DllField_000DB360();
};

//! DllField:0x000DB360 f_DllField_000DB360
f32 Unk_0007B02C::f_DllField_000DB360() {
    if (!(m_set)) return 0.0f;
    return m_value;
}

