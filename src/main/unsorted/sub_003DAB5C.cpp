#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003DAB5C {
    u8 unk_0[0x28C];
    u32 m_28c;
public:
    void sub_003DAB5C(u32 v);
};

// the u32 at +0x28c, written
//! code.bin:0x003DAB5C sub_003DAB5C
void Unk_003DAB5C::sub_003DAB5C(u32 v) { m_28c = v; }
