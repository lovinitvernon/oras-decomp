#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E34C8 {
    u8 unk_0[0x4C];
    u16 m_4c;
public:
    u16 sub_004E34C8();
};

// the u16 at +0x4c, read
//! code.bin:0x004E34C8 sub_004E34C8
u16 Unk_004E34C8::sub_004E34C8() { return m_4c; }
