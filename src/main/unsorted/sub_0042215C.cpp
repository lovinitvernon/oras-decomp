#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0042215C {
    u8 unk_0[0x138];
    u32 m_138;
public:
    u32 sub_0042215C();
};

// the u32 at +0x138, read
//! code.bin:0x0042215C sub_0042215C
u32 Unk_0042215C::sub_0042215C() { return m_138; }
