#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EA8EC {
    u8 unk_0[0xC];
    u8 m_c;
public:
    u8 sub_004EA8EC();
};

// the u8 at +0xc, read
//! code.bin:0x004EA8EC sub_004EA8EC
u8 Unk_004EA8EC::sub_004EA8EC() { return m_c; }
