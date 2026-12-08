#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00000CE8 {
    u8 unk_0[0xCEC];
    u32 m_cec;
public:
    u32 f_DllContestResult_00000CE8();
};

// the u32 at +0xcec, read
//! DllContestResult:0x00000CE8 f_DllContestResult_00000CE8
u32 Unk_00000CE8::f_DllContestResult_00000CE8() { return m_cec; }
