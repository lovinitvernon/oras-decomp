#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000C434 {
    u8 unk_0[0xC8];
    u32 m_c8;
public:
    u32 f_DllHologramMail_0000C434();
};

// the u32 at +0xc8, read
//! DllHologramMail:0x0000C434 f_DllHologramMail_0000C434
u32 Unk_0000C434::f_DllHologramMail_0000C434() { return m_c8; }
