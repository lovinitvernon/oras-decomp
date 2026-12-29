#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0004FF3C {
    u8 unk_0[0x1093];
    u8 m_flags;
    bool f_DllBattle_0004FF3C();
};

// sets bit 3 of the byte at +0x1093 and answers true, or answers false when it was already set
//! DllBattle:0x0004FF3C f_DllBattle_0004FF3C
bool Unk_0004FF3C::f_DllBattle_0004FF3C() {
    if (m_flags & 8) return false;
    m_flags |= 8;
    return true;
}
