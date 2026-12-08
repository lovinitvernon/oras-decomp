#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E706C {
    u8 unk_0[0x80];
    u32 m_80;
public:
    u32 sub_004E706C();
};

// the u32 at +0x80, read
//! code.bin:0x004E706C sub_004E706C
u32 Unk_004E706C::sub_004E706C() { return m_80; }
