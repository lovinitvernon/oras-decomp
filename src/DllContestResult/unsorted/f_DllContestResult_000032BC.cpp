#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000032BC {
    u8 unk_0[0xCC4];
    u32 m_cc4;
public:
    u32 f_DllContestResult_000032BC();
};

// the u32 at +0xcc4, read
//! DllContestResult:0x000032BC f_DllContestResult_000032BC
u32 Unk_000032BC::f_DllContestResult_000032BC() { return m_cc4; }
