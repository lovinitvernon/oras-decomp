#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012D9C {
    u8 unk_0[0xCB4];
    u32 m_cb4;
public:
    u32 f_DllContest_00012D9C();
};

// the u32 at +0xcb4, read
//! DllContest:0x00012D9C f_DllContest_00012D9C
u32 Unk_00012D9C::f_DllContest_00012D9C() { return m_cb4; }
