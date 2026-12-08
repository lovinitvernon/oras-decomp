#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000E8D18 {
    u8 unk_0[0xBC];
    u32 m_bc;
public:
    u32 f_DllField_000E8D18();
};

// the u32 at +0xbc, read
//! DllField:0x000E8D18 f_DllField_000E8D18
u32 Unk_000E8D18::f_DllField_000E8D18() { return m_bc; }
