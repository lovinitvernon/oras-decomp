#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0021BB18 {
    u8 unk_0[0xBD];
    s8 m_bd;
public:
    s8 sub_0021BB18();
};

// the s8 at +0xbd, read
//! code.bin:0x0021BB18 sub_0021BB18
s8 Unk_0021BB18::sub_0021BB18() { return m_bd; }
