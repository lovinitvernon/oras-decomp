#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00534F78 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 sub_00534F78();
};

// the u32 at +0x4, read
//! code.bin:0x00534F78 sub_00534F78
u32 Unk_00534F78::sub_00534F78() { return m_4; }
