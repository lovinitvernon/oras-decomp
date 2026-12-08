#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003F4C5C {
    u8 unk_0[0x4E];
    u16 m_4e;
public:
    void sub_003F4C5C(u16 v);
};

// the u16 at +0x4e, written
//! code.bin:0x003F4C5C sub_003F4C5C
void Unk_003F4C5C::sub_003F4C5C(u16 v) { m_4e = v; }
