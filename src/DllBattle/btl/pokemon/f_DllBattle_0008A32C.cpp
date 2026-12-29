#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0008A32C {
    u8 unk_0[0x19];
    u8 m_19;
public:
    u8 f_DllBattle_0008A32C();
};

// the u8 at +0x19, read
//! DllBattle:0x0008A32C f_DllBattle_0008A32C
u8 Unk_0008A32C::f_DllBattle_0008A32C() { return m_19; }
