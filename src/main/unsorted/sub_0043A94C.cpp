#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0043A94C {
    u8 unk_0[0x28];
    u32 m_28;
public:
    u32 sub_0043A94C();
};

// the u32 at +0x28, read
//! code.bin:0x0043A94C sub_0043A94C
u32 Unk_0043A94C::sub_0043A94C() { return m_28; }
