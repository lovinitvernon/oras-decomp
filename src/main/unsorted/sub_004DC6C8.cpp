#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004DC6C8 {
    u8 unk_0[0x14];
    u16 m_14;
public:
    u16 sub_004DC6C8();
};

// the u16 at +0x14, read
//! code.bin:0x004DC6C8 sub_004DC6C8
u16 Unk_004DC6C8::sub_004DC6C8() { return m_14; }
