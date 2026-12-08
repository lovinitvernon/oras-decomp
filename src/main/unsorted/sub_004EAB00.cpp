#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAB00 {
    u8 unk_0[0xF];
    u8 m_f;
public:
    u8 sub_004EAB00();
};

// the u8 at +0xf, read
//! code.bin:0x004EAB00 sub_004EAB00
u8 Unk_004EAB00::sub_004EAB00() { return m_f; }
