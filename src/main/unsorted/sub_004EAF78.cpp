#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAF78 {
    u8 unk_0[0xF0];
    u16 m_f0;
public:
    u16 sub_004EAF78();
};

// the u16 at +0xf0, read
//! code.bin:0x004EAF78 sub_004EAF78
u16 Unk_004EAF78::sub_004EAF78() { return m_f0; }
