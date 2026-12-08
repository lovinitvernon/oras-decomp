#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0033C57C {
    u8 unk_0[0x78];
    u32 m_78;
public:
    void sub_0033C57C(u32 v);
};

// the u32 at +0x78, written
//! code.bin:0x0033C57C sub_0033C57C
void Unk_0033C57C::sub_0033C57C(u32 v) { m_78 = v; }
