#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012C7C {
    u8 unk_0[0x20];
    f32 m_value;
public:
    f32 f_DllContest_00012C7C();
};

// the float at +0x20
//! DllContest:0x00012C7C f_DllContest_00012C7C
f32 Unk_00012C7C::f_DllContest_00012C7C() { return m_value; }
