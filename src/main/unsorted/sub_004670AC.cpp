#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004670AC {
    u8 unk_0[0xF0];
    u16 m_f0;
public:
    void sub_004670AC(u16 v);
};

// the u16 at +0xf0, written
//! code.bin:0x004670AC sub_004670AC
void Unk_004670AC::sub_004670AC(u16 v) { m_f0 = v; }
