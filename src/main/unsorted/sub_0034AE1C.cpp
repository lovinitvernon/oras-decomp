#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0034AE1C {
    u8 unk_0[0x2C];
    u8 m_2c;
public:
    void sub_0034AE1C(u8 v);
};

// the u8 at +0x2c, written
//! code.bin:0x0034AE1C sub_0034AE1C
void Unk_0034AE1C::sub_0034AE1C(u8 v) { m_2c = v; }
