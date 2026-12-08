#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003F4C6C {
    u8 unk_0[0x5E];
    u16 m_5e;
public:
    void sub_003F4C6C(u16 v);
};

// the u16 at +0x5e, written
//! code.bin:0x003F4C6C sub_003F4C6C
void Unk_003F4C6C::sub_003F4C6C(u16 v) { m_5e = v; }
