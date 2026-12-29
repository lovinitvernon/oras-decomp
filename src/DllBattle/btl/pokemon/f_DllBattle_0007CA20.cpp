#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0007CA20 {
    u8 unk_0[0x19];
    u8 m_19;
public:
    u8 f_DllBattle_0007CA20();
};

// the byte at +0x19
//! DllBattle:0x0007CA20 f_DllBattle_0007CA20
u8 Unk_0007CA20::f_DllBattle_0007CA20() { return m_19; }
