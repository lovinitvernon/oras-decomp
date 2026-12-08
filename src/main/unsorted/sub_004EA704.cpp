#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA704 {
    u8 unk_0[0x3B2];
    u8 m_3b2;
public:
    u8 sub_004EA704();
};

// the u8 at +0x3b2, read
//! code.bin:0x004EA704 sub_004EA704
u8 Unk_004EA704::sub_004EA704() { return m_3b2; }
