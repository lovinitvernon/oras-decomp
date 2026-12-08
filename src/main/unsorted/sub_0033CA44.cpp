#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033CA44 {
    u8 unk_0[0x2D];
    u8 m_2d;
public:
    void sub_0033CA44(u8 v);
};

// the u8 at +0x2d, written
//! code.bin:0x0033CA44 sub_0033CA44
void Unk_0033CA44::sub_0033CA44(u8 v) { m_2d = v; }
