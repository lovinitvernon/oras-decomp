#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAF64 {
    u8 unk_0[0x151];
    u8 m_151;
public:
    u8 sub_004EAF64();
};

// the u8 at +0x151, read
//! code.bin:0x004EAF64 sub_004EAF64
u8 Unk_004EAF64::sub_004EAF64() { return m_151; }
