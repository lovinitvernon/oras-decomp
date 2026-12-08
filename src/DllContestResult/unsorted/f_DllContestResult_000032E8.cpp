#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000032E8 {
    u8 unk_0[0xCE4];
    u32 m_ce4;
public:
    u32 f_DllContestResult_000032E8();
};

// the u32 at +0xce4, read
//! DllContestResult:0x000032E8 f_DllContestResult_000032E8
u32 Unk_000032E8::f_DllContestResult_000032E8() { return m_ce4; }
