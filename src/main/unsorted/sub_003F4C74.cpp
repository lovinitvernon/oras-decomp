#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003F4C74 {
    u8 unk_0[0x60];
    u16 m_60;
public:
    void sub_003F4C74(u16 v);
};

// the u16 at +0x60, written
//! code.bin:0x003F4C74 sub_003F4C74
void Unk_003F4C74::sub_003F4C74(u16 v) { m_60 = v; }
