#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00530D00 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    void sub_00530D00(u32 v);
};

// the u32 at +0x4, written
//! code.bin:0x00530D00 sub_00530D00
void Unk_00530D00::sub_00530D00(u32 v) { m_4 = v; }
