#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00348F10 {
    u8 unk_0[0x64];
    u32 m_64;
public:
    void sub_00348F10(u32 v);
};

// the u32 at +0x64, written
//! code.bin:0x00348F10 sub_00348F10
void Unk_00348F10::sub_00348F10(u32 v) { m_64 = v; }
