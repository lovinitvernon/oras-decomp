#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CF3A8 {
    u8 unk_0[0x8];
    u16 m_8;
public:
    u16 sub_004CF3A8();
};

// the u16 at +0x8, read
//! code.bin:0x004CF3A8 sub_004CF3A8
u16 Unk_004CF3A8::sub_004CF3A8() { return m_8; }
