#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E78C8 {
    u8 unk_0[0x51];
    s8 m_51;
public:
    s8 sub_004E78C8();
};

// the s8 at +0x51, read
//! code.bin:0x004E78C8 sub_004E78C8
s8 Unk_004E78C8::sub_004E78C8() { return m_51; }
