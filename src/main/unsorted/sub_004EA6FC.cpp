#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA6FC {
    u8 unk_0[0x3B9];
    u8 m_3b9;
public:
    u8 sub_004EA6FC();
};

// the u8 at +0x3b9, read
//! code.bin:0x004EA6FC sub_004EA6FC
u8 Unk_004EA6FC::sub_004EA6FC() { return m_3b9; }
