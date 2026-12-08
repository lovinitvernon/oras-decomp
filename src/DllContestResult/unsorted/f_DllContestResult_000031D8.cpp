#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000031D8 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllContestResult_000031D8(u8 v);
};

// the u8 at +0xd9, written
//! DllContestResult:0x000031D8 f_DllContestResult_000031D8
void Unk_000031D8::f_DllContestResult_000031D8(u8 v) { m_d9 = v; }
