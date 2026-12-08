#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003941A4 {
    u8 unk_0[0x20];
    u32 m_20;
public:
    void sub_003941A4(u32 v);
};

// the u32 at +0x20, written
//! code.bin:0x003941A4 sub_003941A4
void Unk_003941A4::sub_003941A4(u32 v) { m_20 = v; }
