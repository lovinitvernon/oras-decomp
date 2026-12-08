#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004D42C8 {
    u8 unk_0[0x70];
    u8 m_70;
public:
    u8 sub_004D42C8();
};

// the u8 at +0x70, read
//! code.bin:0x004D42C8 sub_004D42C8
u8 Unk_004D42C8::sub_004D42C8() { return m_70; }
