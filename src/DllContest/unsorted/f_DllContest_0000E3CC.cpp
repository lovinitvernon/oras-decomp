#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000E3CC {
    u8 unk_0[0xCE0];
    u32 m_ce0;
public:
    u32 f_DllContest_0000E3CC();
};

// the u32 at +0xce0, read
//! DllContest:0x0000E3CC f_DllContest_0000E3CC
u32 Unk_0000E3CC::f_DllContest_0000E3CC() { return m_ce0; }
