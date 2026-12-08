#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004B2ABC {
    u8 unk_0[0x14];
    u32 m_14;
public:
    u32 sub_004B2ABC();
};

// the u32 at +0x14, read
//! code.bin:0x004B2ABC sub_004B2ABC
u32 Unk_004B2ABC::sub_004B2ABC() { return m_14; }
