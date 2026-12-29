#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0007FE24 {
    u8 unk_0[0x18];
    u8 m_18;
public:
    u8 f_DllBattle_0007FE24();
};

// the u8 at +0x18, read
//! DllBattle:0x0007FE24 f_DllBattle_0007FE24
u8 Unk_0007FE24::f_DllBattle_0007FE24() { return m_18; }
