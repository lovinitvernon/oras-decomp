#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0041B738 {
    u8 unk_0[8];
    u32 m_value;
public:
    void sub_0041B738();
};

// clears the word at +8
//! code.bin:0x0041B738 sub_0041B738
void Unk_0041B738::sub_0041B738() { m_value = 0; }
