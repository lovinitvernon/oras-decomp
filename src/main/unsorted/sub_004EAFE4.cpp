#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAFE4 {
    u8 unk_0[0xF2];
    u16 m_f2;
public:
    u16 sub_004EAFE4();
};

// the u16 at +0xf2, read
//! code.bin:0x004EAFE4 sub_004EAFE4
u16 Unk_004EAFE4::sub_004EAFE4() { return m_f2; }
