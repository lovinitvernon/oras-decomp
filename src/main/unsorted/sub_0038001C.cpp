#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0038001C {
    u8 unk_0[0x10];
    u32 m_10;
public:
    void sub_0038001C(u32 v);
};

// the u32 at +0x10, written
//! code.bin:0x0038001C sub_0038001C
void Unk_0038001C::sub_0038001C(u32 v) { m_10 = v; }
