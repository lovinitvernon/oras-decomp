#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012C94 {
    u8 unk_0[0x4D];
    s8 m_4d;
public:
    s8 f_DllContest_00012C94();
};

// the s8 at +0x4d, read
//! DllContest:0x00012C94 f_DllContest_00012C94
s8 Unk_00012C94::f_DllContest_00012C94() { return m_4d; }
