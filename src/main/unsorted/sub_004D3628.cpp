#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D3628 {
    u8 unk_0[0x19];
    u8 m_19;
public:
    u8 sub_004D3628();
};

// the u8 at +0x19, read
//! code.bin:0x004D3628 sub_004D3628
u8 Unk_004D3628::sub_004D3628() { return m_19; }
