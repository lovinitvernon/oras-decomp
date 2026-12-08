#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002B28 {
    u8 unk_0[0xCE4];
    u32 m_ce4;
public:
    u32 f_DllContestOhirome_00002B28();
};

// the u32 at +0xce4, read
//! DllContestOhirome:0x00002B28 f_DllContestOhirome_00002B28
u32 Unk_00002B28::f_DllContestOhirome_00002B28() { return m_ce4; }
