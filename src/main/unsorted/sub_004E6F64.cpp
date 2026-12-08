#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E6F64 {
    u8 unk_0[0x5];
    s8 m_5;
public:
    s8 sub_004E6F64();
};

// the s8 at +0x5, read
//! code.bin:0x004E6F64 sub_004E6F64
s8 Unk_004E6F64::sub_004E6F64() { return m_5; }
