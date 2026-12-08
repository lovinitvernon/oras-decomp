#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EC87C {
    u8 unk_0[0x1];
    s8 m_1;
public:
    s8 sub_004EC87C();
};

// the s8 at +0x1, read
//! code.bin:0x004EC87C sub_004EC87C
s8 Unk_004EC87C::sub_004EC87C() { return m_1; }
