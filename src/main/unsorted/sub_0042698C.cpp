#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0042698C {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    void sub_0042698C(u32 v);
};

// the u32 at +0x1c, written
//! code.bin:0x0042698C sub_0042698C
void Unk_0042698C::sub_0042698C(u32 v) { m_1c = v; }
