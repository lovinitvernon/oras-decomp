#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002A94 {
    u8 unk_0[0xCD8];
    u8 m_cd8;
public:
    u8 f_DllContestOhirome_00002A94();
};

// the u8 at +0xcd8, read
//! DllContestOhirome:0x00002A94 f_DllContestOhirome_00002A94
u8 Unk_00002A94::f_DllContestOhirome_00002A94() { return m_cd8; }
