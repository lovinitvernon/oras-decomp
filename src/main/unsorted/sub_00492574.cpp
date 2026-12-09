#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00492574 {
    u8 unk_0[8];
    u32 m_value;
public:
    void sub_00492574();
};

// clears the word at +8
//! code.bin:0x00492574 sub_00492574
void Unk_00492574::sub_00492574() { m_value = 0; }
