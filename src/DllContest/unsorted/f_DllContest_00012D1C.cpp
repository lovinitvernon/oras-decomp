#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012D1C {
public:
    u8 f_DllContest_00012D1C(u32 value);
};

// returns its argument as a byte
//! DllContest:0x00012D1C f_DllContest_00012D1C
u8 Unk_00012D1C::f_DllContest_00012D1C(u32 value) { return value; }
