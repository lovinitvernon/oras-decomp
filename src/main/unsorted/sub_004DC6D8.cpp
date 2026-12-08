#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004DC6D8 {
    u8 unk_0[0x151];
    u8 m_151;
public:
    u8 sub_004DC6D8();
};

// the u8 at +0x151, read
//! code.bin:0x004DC6D8 sub_004DC6D8
u8 Unk_004DC6D8::sub_004DC6D8() { return m_151; }
