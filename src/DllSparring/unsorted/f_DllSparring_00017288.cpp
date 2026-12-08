#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00017288 {
    u8 unk_0[0x5C];
    u32 m_5c;
public:
    u32 f_DllSparring_00017288();
};

// the u32 at +0x5c, read
//! DllSparring:0x00017288 f_DllSparring_00017288
u32 Unk_00017288::f_DllSparring_00017288() { return m_5c; }
