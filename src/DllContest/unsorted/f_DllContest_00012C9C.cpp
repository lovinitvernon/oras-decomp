#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012C9C {
    u8 unk_0[0x4C];
    s8 m_4c;
public:
    s8 f_DllContest_00012C9C();
};

// the s8 at +0x4c, read
//! DllContest:0x00012C9C f_DllContest_00012C9C
s8 Unk_00012C9C::f_DllContest_00012C9C() { return m_4c; }
