#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00000CB4 {
    u8 unk_0[0xCEC];
    u32 m_cec;
public:
    u32 f_DllContestOhirome_00000CB4();
};

// the u32 at +0xcec, read
//! DllContestOhirome:0x00000CB4 f_DllContestOhirome_00000CB4
u32 Unk_00000CB4::f_DllContestOhirome_00000CB4() { return m_cec; }
