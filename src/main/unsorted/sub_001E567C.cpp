#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_001E567C {
    u8 unk_0[0x838];
    u8 m_838;
public:
    void sub_001E567C(u8 v);
};

// the u8 at +0x838, written
//! code.bin:0x001E567C sub_001E567C
void Unk_001E567C::sub_001E567C(u8 v) { m_838 = v; }
