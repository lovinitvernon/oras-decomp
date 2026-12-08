#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002A3C {
    u8 unk_0[0x18];
    u8 m_18;
public:
    u8 f_DllContestOhirome_00002A3C();
};

// the u8 at +0x18, read
//! DllContestOhirome:0x00002A3C f_DllContestOhirome_00002A3C
u8 Unk_00002A3C::f_DllContestOhirome_00002A3C() { return m_18; }
