#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0040288C {
    u8 unk_0[0x99];
    u8 m_99;
public:
    void sub_0040288C(u8 v);
};

// the u8 at +0x99, written
//! code.bin:0x0040288C sub_0040288C
void Unk_0040288C::sub_0040288C(u8 v) { m_99 = v; }
