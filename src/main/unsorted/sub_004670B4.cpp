#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004670B4 {
    u8 unk_0[0xF2];
    u16 m_f2;
public:
    void sub_004670B4(u16 v);
};

// the u16 at +0xf2, written
//! code.bin:0x004670B4 sub_004670B4
void Unk_004670B4::sub_004670B4(u16 v) { m_f2 = v; }
