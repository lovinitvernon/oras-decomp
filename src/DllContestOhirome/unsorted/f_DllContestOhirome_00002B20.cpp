#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002B20 {
    u8 unk_0[0xCC0];
    u32 m_cc0;
public:
    u32 f_DllContestOhirome_00002B20();
};

// the u32 at +0xcc0, read
//! DllContestOhirome:0x00002B20 f_DllContestOhirome_00002B20
u32 Unk_00002B20::f_DllContestOhirome_00002B20() { return m_cc0; }
