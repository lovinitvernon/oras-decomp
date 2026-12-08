#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003F4C54 {
    u8 unk_0[0x4C];
    u16 m_4c;
public:
    void sub_003F4C54(u16 v);
};

// the u16 at +0x4c, written
//! code.bin:0x003F4C54 sub_003F4C54
void Unk_003F4C54::sub_003F4C54(u16 v) { m_4c = v; }
