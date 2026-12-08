#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012CA4 {
    u8 unk_0[0x4F];
    s8 m_4f;
public:
    s8 f_DllContest_00012CA4();
};

// the s8 at +0x4f, read
//! DllContest:0x00012CA4 f_DllContest_00012CA4
s8 Unk_00012CA4::f_DllContest_00012CA4() { return m_4f; }
