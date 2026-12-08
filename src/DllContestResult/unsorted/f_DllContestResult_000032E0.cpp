#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000032E0 {
    u8 unk_0[0xCC0];
    u32 m_cc0;
public:
    u32 f_DllContestResult_000032E0();
};

// the u32 at +0xcc0, read
//! DllContestResult:0x000032E0 f_DllContestResult_000032E0
u32 Unk_000032E0::f_DllContestResult_000032E0() { return m_cc0; }
