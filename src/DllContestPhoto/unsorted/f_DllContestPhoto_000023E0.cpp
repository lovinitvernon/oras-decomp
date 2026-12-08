#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000023E0 {
    u8 unk_0[0x40];
    u32 m_40;
public:
    u32 f_DllContestPhoto_000023E0();
};

// the u32 at +0x40, read
//! DllContestPhoto:0x000023E0 f_DllContestPhoto_000023E0
u32 Unk_000023E0::f_DllContestPhoto_000023E0() { return m_40; }
