#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407EB8 {
    u8 unk_0[0x57];
    u8 m_57;
public:
    void sub_00407EB8(u8 v);
};

// the u8 at +0x57, written
//! code.bin:0x00407EB8 sub_00407EB8
void Unk_00407EB8::sub_00407EB8(u8 v) { m_57 = v; }
