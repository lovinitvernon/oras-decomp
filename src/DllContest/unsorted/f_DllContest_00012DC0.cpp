#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012DC0 {
    u8 unk_0[0xCB0];
    u32 m_cb0;
public:
    u32 f_DllContest_00012DC0();
};

// the u32 at +0xcb0, read
//! DllContest:0x00012DC0 f_DllContest_00012DC0
u32 Unk_00012DC0::f_DllContest_00012DC0() { return m_cb0; }
