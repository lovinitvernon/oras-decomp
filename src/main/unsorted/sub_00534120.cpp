#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00534120 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    void sub_00534120(u32 v);
};

// the u32 at +0x4, written
//! code.bin:0x00534120 sub_00534120
void Unk_00534120::sub_00534120(u32 v) { m_4 = v; }
