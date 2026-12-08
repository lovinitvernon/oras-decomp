#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E4934 {
    u8 unk_0[0xAC];
    u8 m_ac;
public:
    u8 sub_004E4934();
};

// the u8 at +0xac, read
//! code.bin:0x004E4934 sub_004E4934
u8 Unk_004E4934::sub_004E4934() { return m_ac; }
