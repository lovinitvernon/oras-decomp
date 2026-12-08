#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D40E0 {
    u8 unk_0[0x68];
    u8 m_68;
public:
    u8 sub_004D40E0();
};

// the u8 at +0x68, read
//! code.bin:0x004D40E0 sub_004D40E0
u8 Unk_004D40E0::sub_004D40E0() { return m_68; }
