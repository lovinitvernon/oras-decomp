#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_002F9410 {
    u8 unk_0[8];
    u32 m_value;
public:
    void sub_002F9410();
};

// clears the word at +8
//! code.bin:0x002F9410 sub_002F9410
void Unk_002F9410::sub_002F9410() { m_value = 0; }
