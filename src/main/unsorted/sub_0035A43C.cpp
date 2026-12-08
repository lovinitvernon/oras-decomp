#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0035A43C {
    u8 unk_0[0xD6];
    u8 m_d6;
public:
    void sub_0035A43C(u8 v);
};

// the u8 at +0xd6, written
//! code.bin:0x0035A43C sub_0035A43C
void Unk_0035A43C::sub_0035A43C(u8 v) { m_d6 = v; }
