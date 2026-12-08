#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003F4C64 {
    u8 unk_0[0x50];
    u16 m_50;
public:
    void sub_003F4C64(u16 v);
};

// the u16 at +0x50, written
//! code.bin:0x003F4C64 sub_003F4C64
void Unk_003F4C64::sub_003F4C64(u16 v) { m_50 = v; }
