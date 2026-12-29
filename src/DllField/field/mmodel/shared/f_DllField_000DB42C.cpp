#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_FieldDB42C {
    u8 unk_0[0x1c0];
    u8 m_kind[4];
    u32 m_value[1];
public:
    u32 f_DllField_000DB42C(u32 index);
};

// the word of the parallel array when the byte of the tag array is 2
//! DllField:0x000DB42C f_DllField_000DB42C
u32 Unk_FieldDB42C::f_DllField_000DB42C(u32 index) {
    if (m_kind[index] == 2) {{
        return m_value[index];
    }}
    return 0;
}
