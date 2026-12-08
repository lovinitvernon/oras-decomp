#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004ABF40 {
    u8 unk_0[0x11];
    s8 m_11;
public:
    s8 sub_004ABF40();
};

// the s8 at +0x11, read
//! code.bin:0x004ABF40 sub_004ABF40
s8 Unk_004ABF40::sub_004ABF40() { return m_11; }
