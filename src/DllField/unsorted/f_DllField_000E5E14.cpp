#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000E5E14 {
    u8 unk_0[0x14C];
    u32 m_14c;
public:
    u32 f_DllField_000E5E14();
};

// the u32 at +0x14c, read
//! DllField:0x000E5E14 f_DllField_000E5E14
u32 Unk_000E5E14::f_DllField_000E5E14() { return m_14c; }
