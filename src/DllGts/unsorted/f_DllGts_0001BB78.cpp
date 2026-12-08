#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0001BB78 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 f_DllGts_0001BB78();
};

// the u32 at +0x4, read
//! DllGts:0x0001BB78 f_DllGts_0001BB78
u32 Unk_0001BB78::f_DllGts_0001BB78() { return m_4; }
