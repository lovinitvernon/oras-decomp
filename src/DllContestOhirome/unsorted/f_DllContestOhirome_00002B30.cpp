#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002B30 {
    u8 unk_0[0x30];
    u32 m_30;
public:
    u32 f_DllContestOhirome_00002B30();
};

// the u32 at +0x30, read
//! DllContestOhirome:0x00002B30 f_DllContestOhirome_00002B30
u32 Unk_00002B30::f_DllContestOhirome_00002B30() { return m_30; }
