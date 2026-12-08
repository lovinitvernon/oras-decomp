#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00463F28 {
    u8 unk_0[0x3B8];
    u8 m_3b8;
public:
    void sub_00463F28(u8 v);
};

// the u8 at +0x3b8, written
//! code.bin:0x00463F28 sub_00463F28
void Unk_00463F28::sub_00463F28(u8 v) { m_3b8 = v; }
