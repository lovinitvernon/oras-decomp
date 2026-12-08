#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00464134 {
    u8 unk_0[0x4];
    u16 m_4;
public:
    void sub_00464134(u16 v);
};

// the u16 at +0x4, written
//! code.bin:0x00464134 sub_00464134
void Unk_00464134::sub_00464134(u16 v) { m_4 = v; }
