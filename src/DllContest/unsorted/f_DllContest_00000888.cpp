#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00000888 {
    u8 unk_0[0x4F];
    u8 m_4f;
public:
    void f_DllContest_00000888(u8 v);
};

// the u8 at +0x4f, written
//! DllContest:0x00000888 f_DllContest_00000888
void Unk_00000888::f_DllContest_00000888(u8 v) { m_4f = v; }
