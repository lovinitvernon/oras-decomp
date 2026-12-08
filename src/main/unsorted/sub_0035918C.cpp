#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0035918C {
    u8 unk_0[0xDE];
    u8 m_de;
public:
    void sub_0035918C(u8 v);
};

// the u8 at +0xde, written
//! code.bin:0x0035918C sub_0035918C
void Unk_0035918C::sub_0035918C(u8 v) { m_de = v; }
