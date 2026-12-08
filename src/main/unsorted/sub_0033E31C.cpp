#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033E31C {
    u8 unk_0[0x30];
    u16 m_30;
public:
    void sub_0033E31C(u16 v);
};

// the u16 at +0x30, written
//! code.bin:0x0033E31C sub_0033E31C
void Unk_0033E31C::sub_0033E31C(u16 v) { m_30 = v; }
