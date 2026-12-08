#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004DC020 {
    u8 unk_0[0x10];
    u16 m_10;
public:
    u16 sub_004DC020();
};

// the u16 at +0x10, read
//! code.bin:0x004DC020 sub_004DC020
u16 Unk_004DC020::sub_004DC020() { return m_10; }
