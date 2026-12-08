#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003F50E8 {
    u8 unk_0[0x10];
    u32 m_10;
public:
    void sub_003F50E8(u32 v);
};

// the u32 at +0x10, written
//! code.bin:0x003F50E8 sub_003F50E8
void Unk_003F50E8::sub_003F50E8(u32 v) { m_10 = v; }
