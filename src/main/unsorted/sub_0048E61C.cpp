#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0048E61C {
    u8 unk_0[0x38];
    u8 m_38;
public:
    void sub_0048E61C(u8 v);
};

// the u8 at +0x38, written
//! code.bin:0x0048E61C sub_0048E61C
void Unk_0048E61C::sub_0048E61C(u8 v) { m_38 = v; }
