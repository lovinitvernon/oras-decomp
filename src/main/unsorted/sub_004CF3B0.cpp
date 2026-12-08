#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CF3B0 {
    u8 unk_0[0xA];
    u16 m_a;
public:
    u16 sub_004CF3B0();
};

// the u16 at +0xa, read
//! code.bin:0x004CF3B0 sub_004CF3B0
u16 Unk_004CF3B0::sub_004CF3B0() { return m_a; }
