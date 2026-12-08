#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E778C {
    u8 unk_0[0x31];
    s8 m_31;
public:
    s8 sub_004E778C();
};

// the s8 at +0x31, read
//! code.bin:0x004E778C sub_004E778C
s8 Unk_004E778C::sub_004E778C() { return m_31; }
