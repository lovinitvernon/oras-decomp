#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004AB3D8 {
    u8 unk_0[0x6];
    u16 m_6;
public:
    u16 sub_004AB3D8();
};

// the u16 at +0x6, read
//! code.bin:0x004AB3D8 sub_004AB3D8
u16 Unk_004AB3D8::sub_004AB3D8() { return m_6; }
