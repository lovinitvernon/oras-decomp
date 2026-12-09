#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002E7818 {
    u8 unk_0[8];
    u32 m_value;
public:
    void sub_002E7818();
};

// clears the word at +8
//! code.bin:0x002E7818 sub_002E7818
void Unk_002E7818::sub_002E7818() { m_value = 0; }
