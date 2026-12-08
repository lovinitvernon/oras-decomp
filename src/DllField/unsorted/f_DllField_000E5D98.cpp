#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000E5D98 {
    u8 unk_0[0x100];
    u32 m_100;
public:
    u32 f_DllField_000E5D98();
};

// the u32 at +0x100, read
//! DllField:0x000E5D98 f_DllField_000E5D98
u32 Unk_000E5D98::f_DllField_000E5D98() { return m_100; }
