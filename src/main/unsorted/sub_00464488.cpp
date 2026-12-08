#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00464488 {
    u8 unk_0[0x4];
    u8 m_4;
public:
    void sub_00464488(u8 v);
};

// the u8 at +0x4, written
//! code.bin:0x00464488 sub_00464488
void Unk_00464488::sub_00464488(u8 v) { m_4 = v; }
