#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0040932C {
    u8 unk_0[0x166];
    u8 m_166;
public:
    void sub_0040932C(u8 v);
};

// the u8 at +0x166, written
//! code.bin:0x0040932C sub_0040932C
void Unk_0040932C::sub_0040932C(u8 v) { m_166 = v; }
