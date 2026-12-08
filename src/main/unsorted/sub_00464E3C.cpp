#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00464E3C {
    u8 unk_0[0xE];
    u8 m_e;
public:
    void sub_00464E3C(u8 v);
};

// the u8 at +0xe, written
//! code.bin:0x00464E3C sub_00464E3C
void Unk_00464E3C::sub_00464E3C(u8 v) { m_e = v; }
