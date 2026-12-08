#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003E798C {
    u8 unk_0[0x2B8];
    u32 m_2b8;
public:
    void sub_003E798C(u32 v);
};

// the u32 at +0x2b8, written
//! code.bin:0x003E798C sub_003E798C
void Unk_003E798C::sub_003E798C(u32 v) { m_2b8 = v; }
