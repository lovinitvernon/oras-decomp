#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0034AF1C {
    u8 unk_0[0x25];
    u8 m_25;
public:
    void sub_0034AF1C(u8 v);
};

// the u8 at +0x25, written
//! code.bin:0x0034AF1C sub_0034AF1C
void Unk_0034AF1C::sub_0034AF1C(u8 v) { m_25 = v; }
