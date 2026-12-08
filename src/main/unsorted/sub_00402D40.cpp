#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00402D40 {
    u8 unk_0[0xC];
    u16 m_c;
public:
    u16 sub_00402D40();
};

// the u16 at +0xc, read
//! code.bin:0x00402D40 sub_00402D40
u16 Unk_00402D40::sub_00402D40() { return m_c; }
