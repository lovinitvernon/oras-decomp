#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033B918 {
    u8 unk_0[0x2D];
    u8 m_2d;
public:
    void sub_0033B918(u8 v);
};

// the u8 at +0x2d, written
//! code.bin:0x0033B918 sub_0033B918
void Unk_0033B918::sub_0033B918(u8 v) { m_2d = v; }
