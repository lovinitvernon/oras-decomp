#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407EA8 {
    u8 unk_0[0x59];
    s8 m_59;
public:
    s8 sub_00407EA8();
};

// the s8 at +0x59, read
//! code.bin:0x00407EA8 sub_00407EA8
s8 Unk_00407EA8::sub_00407EA8() { return m_59; }
