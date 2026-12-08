#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAAE8 {
    u8 unk_0[0xE];
    u8 m_e;
public:
    u8 sub_004EAAE8();
};

// the u8 at +0xe, read
//! code.bin:0x004EAAE8 sub_004EAAE8
u8 Unk_004EAAE8::sub_004EAAE8() { return m_e; }
