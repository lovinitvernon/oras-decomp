#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004092DC {
    u8 unk_0[0x164];
    u8 m_164;
public:
    void sub_004092DC(u8 v);
};

// the u8 at +0x164, written
//! code.bin:0x004092DC sub_004092DC
void Unk_004092DC::sub_004092DC(u8 v) { m_164 = v; }
