#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0001BB70 {
    u8 unk_0[0x8];
    u32 m_8;
public:
    u32 f_DllGts_0001BB70();
};

// the u32 at +0x8, read
//! DllGts:0x0001BB70 f_DllGts_0001BB70
u32 Unk_0001BB70::f_DllGts_0001BB70() { return m_8; }
