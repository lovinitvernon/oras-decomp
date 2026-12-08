#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00532DBC {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_00532DBC();
};

// the u32 at +0x4, read
//! code.bin:0x00532DBC sub_00532DBC
u32 Unk_00532DBC::sub_00532DBC() { return m_4; }
