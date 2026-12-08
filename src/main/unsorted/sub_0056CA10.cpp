#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0056CA10 {
    u8 unk_0[0x20];
    u32 m_20;
public:
    u32 sub_0056CA10();
};

// the u32 at +0x20, read
//! code.bin:0x0056CA10 sub_0056CA10
u32 Unk_0056CA10::sub_0056CA10() { return m_20; }
