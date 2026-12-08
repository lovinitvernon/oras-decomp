#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004380E4 {
    u8 unk_0[0xB0];
    s8 m_b0;
public:
    s8 sub_004380E4();
};

// the s8 at +0xb0, read
//! code.bin:0x004380E4 sub_004380E4
s8 Unk_004380E4::sub_004380E4() { return m_b0; }
