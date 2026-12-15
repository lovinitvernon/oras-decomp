#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000E8CFC_Quad {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    u32 m_d;
};
struct Unk_000E8CFC {
    u8 unk_0[0x438];
    Unk_000E8CFC_Quad m_quad;
    Unk_000E8CFC_Quad f_DllField_000E8CFC();
};

// a copy of the four words at +0x438
//! DllField:0x000E8CFC f_DllField_000E8CFC
Unk_000E8CFC_Quad Unk_000E8CFC::f_DllField_000E8CFC() { return m_quad; }
