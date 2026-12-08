#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004642C8 {
    u8 unk_0[0x130];
    u8 m_130;
public:
    u8 sub_004642C8();
};

// the u8 at +0x130, read
//! code.bin:0x004642C8 sub_004642C8
u8 Unk_004642C8::sub_004642C8() { return m_130; }
