#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E5068 {
    u8 unk_0[0xE];
    u16 m_e;
public:
    u16 sub_004E5068();
};

// the u16 at +0xe, read
//! code.bin:0x004E5068 sub_004E5068
u16 Unk_004E5068::sub_004E5068() { return m_e; }
