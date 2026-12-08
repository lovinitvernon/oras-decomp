#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407EB0 {
    u8 unk_0[0x58];
    u8 m_58;
public:
    void sub_00407EB0(u8 v);
};

// the u8 at +0x58, written
//! code.bin:0x00407EB0 sub_00407EB0
void Unk_00407EB0::sub_00407EB0(u8 v) { m_58 = v; }
