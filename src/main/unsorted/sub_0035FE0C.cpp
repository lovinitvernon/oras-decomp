#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0035FE0C {
    u8 unk_0[0x20];
    u32 m_20;
public:
    void sub_0035FE0C(u32 v);
};

// the u32 at +0x20, written
//! code.bin:0x0035FE0C sub_0035FE0C
void Unk_0035FE0C::sub_0035FE0C(u32 v) { m_20 = v; }
