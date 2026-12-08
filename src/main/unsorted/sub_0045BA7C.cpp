#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0045BA7C {
    u8 unk_0[0x5C5];
    u8 m_5c5;
public:
    void sub_0045BA7C(u8 v);
};

// the u8 at +0x5c5, written
//! code.bin:0x0045BA7C sub_0045BA7C
void Unk_0045BA7C::sub_0045BA7C(u8 v) { m_5c5 = v; }
