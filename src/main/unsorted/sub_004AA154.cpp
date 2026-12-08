#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004AA154 {
    u8 unk_0[0x20];
    u32 m_20;
public:
    u32 sub_004AA154();
};

// the u32 at +0x20, read
//! code.bin:0x004AA154 sub_004AA154
u32 Unk_004AA154::sub_004AA154() { return m_20; }
