#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000DB340 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 f_DllField_000DB340();
};

// the u32 at +0x4, read
//! DllField:0x000DB340 f_DllField_000DB340
u32 Unk_000DB340::f_DllField_000DB340() { return m_4; }
