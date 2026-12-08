#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000D818 {
    u8 unk_0[0x2C];
    u32 m_2c;
public:
    u32 f_DllTitle_0000D818();
};

// the u32 at +0x2c, read
//! DllTitle:0x0000D818 f_DllTitle_0000D818
u32 Unk_0000D818::f_DllTitle_0000D818() { return m_2c; }
