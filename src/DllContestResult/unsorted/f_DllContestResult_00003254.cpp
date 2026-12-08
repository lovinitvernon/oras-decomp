#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00003254 {
    u8 unk_0[0xCD8];
    u8 m_cd8;
public:
    u8 f_DllContestResult_00003254();
};

// the u8 at +0xcd8, read
//! DllContestResult:0x00003254 f_DllContestResult_00003254
u8 Unk_00003254::f_DllContestResult_00003254() { return m_cd8; }
