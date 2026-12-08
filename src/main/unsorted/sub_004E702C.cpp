#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E702C {
    u8 unk_0[0x4];
    s8 m_4;
public:
    s8 sub_004E702C();
};

// the s8 at +0x4, read
//! code.bin:0x004E702C sub_004E702C
s8 Unk_004E702C::sub_004E702C() { return m_4; }
