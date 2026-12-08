#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA6D0 {
    u8 unk_0[0x3B8];
    u8 m_3b8;
public:
    u8 sub_004EA6D0();
};

// the u8 at +0x3b8, read
//! code.bin:0x004EA6D0 sub_004EA6D0
u8 Unk_004EA6D0::sub_004EA6D0() { return m_3b8; }
