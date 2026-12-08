#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00467018 {
    u8 unk_0[0xEA];
    u16 m_ea;
public:
    void sub_00467018(u16 v);
};

// the u16 at +0xea, written
//! code.bin:0x00467018 sub_00467018
void Unk_00467018::sub_00467018(u16 v) { m_ea = v; }
