#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00361F14 {
    u8 unk_0[0x8];
    u32 m_8;
public:
    void sub_00361F14(u32 v);
};

// the u32 at +0x8, written
//! code.bin:0x00361F14 sub_00361F14
void Unk_00361F14::sub_00361F14(u32 v) { m_8 = v; }
