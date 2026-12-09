#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002FDBC4 {
    u8 unk_0[8];
    u32 m_value;
public:
    void sub_002FDBC4();
};

// clears the word at +8
//! code.bin:0x002FDBC4 sub_002FDBC4
void Unk_002FDBC4::sub_002FDBC4() { m_value = 0; }
