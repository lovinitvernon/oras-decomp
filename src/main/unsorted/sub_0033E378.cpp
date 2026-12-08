#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033E378 {
    u8 unk_0[0x32];
    u16 m_32;
public:
    u16 sub_0033E378();
};

// the u16 at +0x32, read
//! code.bin:0x0033E378 sub_0033E378
u16 Unk_0033E378::sub_0033E378() { return m_32; }
