#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4E18 {
    u8 unk_0[0x30];
    u16 m_30;
public:
    u16 sub_004C4E18();
};

// the u16 at +0x30, read
//! code.bin:0x004C4E18 sub_004C4E18
u16 Unk_004C4E18::sub_004C4E18() { return m_30; }
