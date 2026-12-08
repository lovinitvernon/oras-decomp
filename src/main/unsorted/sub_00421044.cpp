#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00421044 {
    u8 unk_0[0x6C];
    s8 m_6c;
public:
    s8 sub_00421044();
};

// the s8 at +0x6c, read
//! code.bin:0x00421044 sub_00421044
s8 Unk_00421044::sub_00421044() { return m_6c; }
