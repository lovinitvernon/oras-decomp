#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033303C {
    u8 unk_0[0xF4];
    u8 m_f4;
public:
    void sub_0033303C(u8 v);
};

// the u8 at +0xf4, written
//! code.bin:0x0033303C sub_0033303C
void Unk_0033303C::sub_0033303C(u8 v) { m_f4 = v; }
