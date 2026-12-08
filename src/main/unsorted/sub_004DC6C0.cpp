#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004DC6C0 {
    u8 unk_0[0x16];
    u16 m_16;
public:
    u16 sub_004DC6C0();
};

// the u16 at +0x16, read
//! code.bin:0x004DC6C0 sub_004DC6C0
u16 Unk_004DC6C0::sub_004DC6C0() { return m_16; }
