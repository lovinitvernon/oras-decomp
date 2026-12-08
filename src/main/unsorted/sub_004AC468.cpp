#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004AC468 {
    u8 unk_0[0xC];
    s8 m_c;
public:
    s8 sub_004AC468();
};

// the s8 at +0xc, read
//! code.bin:0x004AC468 sub_004AC468
s8 Unk_004AC468::sub_004AC468() { return m_c; }
