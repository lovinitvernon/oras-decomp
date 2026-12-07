#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0004FF5C {
    u8 unk_0[0x1093];
    u8 m_flag : 1;
    bool f_DllBattle_0004FF5C();
};

// bit 0 of the byte at +0x1093
//! DllBattle:0x0004FF5C f_DllBattle_0004FF5C
bool Unk_0004FF5C::f_DllBattle_0004FF5C() { return m_flag; }
