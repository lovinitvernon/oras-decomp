#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003F1724 {
    u8 unk_0[0x12];
    u16 m_12;
public:
    void sub_003F1724(u16 v);
};

// the u16 at +0x12, written
//! code.bin:0x003F1724 sub_003F1724
void Unk_003F1724::sub_003F1724(u16 v) { m_12 = v; }
