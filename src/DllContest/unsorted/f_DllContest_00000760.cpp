#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00000760 {
    u8 unk_0[0x4C];
    u8 m_4c;
public:
    void f_DllContest_00000760(u8 v);
};

// the u8 at +0x4c, written
//! DllContest:0x00000760 f_DllContest_00000760
void Unk_00000760::f_DllContest_00000760(u8 v) { m_4c = v; }
