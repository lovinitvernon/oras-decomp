#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002AFC {
    u8 unk_0[0xCC4];
    u32 m_cc4;
public:
    u32 f_DllContestOhirome_00002AFC();
};

// the u32 at +0xcc4, read
//! DllContestOhirome:0x00002AFC f_DllContestOhirome_00002AFC
u32 Unk_00002AFC::f_DllContestOhirome_00002AFC() { return m_cc4; }
