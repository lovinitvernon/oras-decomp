#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004ABE84 {
    u8 unk_0[0xBC];
    u8 m_bc;
public:
    u8 sub_004ABE84();
};

// the u8 at +0xbc, read
//! code.bin:0x004ABE84 sub_004ABE84
u8 Unk_004ABE84::sub_004ABE84() { return m_bc; }
