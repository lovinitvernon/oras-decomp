#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0003FF04 {
    u8 unk_0[0x948];
    s8 m_value;
    s8 f_DllBattle_0003FF04();
};

// the signed byte at +0x948
//! DllBattle:0x0003FF04 f_DllBattle_0003FF04
s8 Unk_0003FF04::f_DllBattle_0003FF04() { return m_value; }
