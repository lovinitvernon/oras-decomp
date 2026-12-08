#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012CBC {
    u8 unk_0[0x18];
    u8 m_18;
public:
    u8 f_DllContest_00012CBC();
};

// the u8 at +0x18, read
//! DllContest:0x00012CBC f_DllContest_00012CBC
u8 Unk_00012CBC::f_DllContest_00012CBC() { return m_18; }
