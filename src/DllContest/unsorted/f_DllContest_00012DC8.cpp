#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012DC8 {
    u8 unk_0[0xCD8];
    u32 m_cd8;
public:
    u32 f_DllContest_00012DC8();
};

// the u32 at +0xcd8, read
//! DllContest:0x00012DC8 f_DllContest_00012DC8
u32 Unk_00012DC8::f_DllContest_00012DC8() { return m_cd8; }
