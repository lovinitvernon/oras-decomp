#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000031FC {
    u8 unk_0[0x18];
    u8 m_18;
public:
    u8 f_DllContestResult_000031FC();
};

// the u8 at +0x18, read
//! DllContestResult:0x000031FC f_DllContestResult_000031FC
u8 Unk_000031FC::f_DllContestResult_000031FC() { return m_18; }
