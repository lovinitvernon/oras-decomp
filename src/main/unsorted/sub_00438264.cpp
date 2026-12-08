#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00438264 {
    u8 unk_0[0xB1];
    s8 m_b1;
public:
    s8 sub_00438264();
};

// the s8 at +0xb1, read
//! code.bin:0x00438264 sub_00438264
s8 Unk_00438264::sub_00438264() { return m_b1; }
