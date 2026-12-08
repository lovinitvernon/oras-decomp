#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012D0C {
    u8 unk_0[0xCCC];
    u8 m_ccc;
public:
    u8 f_DllContest_00012D0C();
};

// the u8 at +0xccc, read
//! DllContest:0x00012D0C f_DllContest_00012D0C
u8 Unk_00012D0C::f_DllContest_00012D0C() { return m_ccc; }
