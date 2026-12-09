#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003619E4 {
    u8 unk_0[0x1C];
    u32 m_a;
    u32 m_b;
public:
    void sub_003619E4(u32 a, u32 b);
};

// sets the two words at +0x1C and +0x20
//! code.bin:0x003619E4 sub_003619E4
void Unk_003619E4::sub_003619E4(u32 a, u32 b) {
    m_a = a;
    m_b = b;
}
