#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0004E298 {
    u8 unk_0[0x18];
    s8 m_18;
public:
    s8 f_DllBattle_0004E298();
};

// the s8 at +0x18, read
//! DllBattle:0x0004E298 f_DllBattle_0004E298
s8 Unk_0004E298::f_DllBattle_0004E298() { return m_18; }
