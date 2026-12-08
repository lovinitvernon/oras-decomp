#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000E5E48 {
    u8 unk_0[0x160];
    u32 m_160;
public:
    u32 f_DllField_000E5E48();
};

// the u32 at +0x160, read
//! DllField:0x000E5E48 f_DllField_000E5E48
u32 Unk_000E5E48::f_DllField_000E5E48() { return m_160; }
