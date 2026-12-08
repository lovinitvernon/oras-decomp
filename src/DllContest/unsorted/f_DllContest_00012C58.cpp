#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012C58 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllContest_00012C58(u8 v);
};

// the u8 at +0xd9, written
//! DllContest:0x00012C58 f_DllContest_00012C58
void Unk_00012C58::f_DllContest_00012C58(u8 v) { m_d9 = v; }
