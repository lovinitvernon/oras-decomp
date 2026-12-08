#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00455C5C {
    u8 unk_0[0x78];
    u8 m_78;
public:
    void sub_00455C5C(u8 v);
};

// the u8 at +0x78, written
//! code.bin:0x00455C5C sub_00455C5C
void Unk_00455C5C::sub_00455C5C(u8 v) { m_78 = v; }
