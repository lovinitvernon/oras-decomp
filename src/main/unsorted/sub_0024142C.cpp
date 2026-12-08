#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0024142C {
    u8 unk_0[0x14];
    u16 m_14;
public:
    u16 sub_0024142C();
};

// the u16 at +0x14, read
//! code.bin:0x0024142C sub_0024142C
u16 Unk_0024142C::sub_0024142C() { return m_14; }
