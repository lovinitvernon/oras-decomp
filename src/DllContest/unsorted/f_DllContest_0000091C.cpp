#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000091C {
    u8 unk_0[0x4D];
    u8 m_4d;
public:
    void f_DllContest_0000091C(u8 v);
};

// the u8 at +0x4d, written
//! DllContest:0x0000091C f_DllContest_0000091C
void Unk_0000091C::f_DllContest_0000091C(u8 v) { m_4d = v; }
