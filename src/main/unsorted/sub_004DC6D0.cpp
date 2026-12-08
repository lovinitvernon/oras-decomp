#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004DC6D0 {
    u8 unk_0[0x150];
    u8 m_150;
public:
    u8 sub_004DC6D0();
};

// the u8 at +0x150, read
//! code.bin:0x004DC6D0 sub_004DC6D0
u8 Unk_004DC6D0::sub_004DC6D0() { return m_150; }
