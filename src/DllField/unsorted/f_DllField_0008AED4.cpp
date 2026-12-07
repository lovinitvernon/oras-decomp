#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0008AED4 {
    u8 unk_0[0x1C0];
    u8 m_kinds[4];
    u32 m_values[4];
    u32 f_DllField_0008AED4(s32 i);
};

// word i of the list at +0x1C4 when byte i of the list at +0x1C0 is 1, else 0 (the counts are guesses)
//! DllField:0x0008AED4 f_DllField_0008AED4
u32 Unk_0008AED4::f_DllField_0008AED4(s32 i) { return m_kinds[i] == 1 ? m_values[i] : 0; }
