#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C5940 {
    u8 unk_0[0x14];
    u8 m_14;
public:
    u8 sub_004C5940();
};

// the u8 at +0x14, read
//! code.bin:0x004C5940 sub_004C5940
u8 Unk_004C5940::sub_004C5940() { return m_14; }
