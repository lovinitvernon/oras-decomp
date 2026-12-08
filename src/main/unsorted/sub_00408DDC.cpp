#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00408DDC {
    u8 unk_0[0x44];
    s8 m_44;
public:
    s8 sub_00408DDC();
};

// the s8 at +0x44, read
//! code.bin:0x00408DDC sub_00408DDC
s8 Unk_00408DDC::sub_00408DDC() { return m_44; }
