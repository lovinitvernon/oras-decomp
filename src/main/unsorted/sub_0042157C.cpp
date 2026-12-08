#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0042157C {
    u8 unk_0[0x6C];
    s8 m_6c;
public:
    s8 sub_0042157C();
};

// the s8 at +0x6c, read
//! code.bin:0x0042157C sub_0042157C
s8 Unk_0042157C::sub_0042157C() { return m_6c; }
