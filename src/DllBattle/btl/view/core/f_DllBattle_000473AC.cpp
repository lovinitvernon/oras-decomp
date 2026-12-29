#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000473AC {
    u8 unk_0[0x733];
    u8 m_value;
    bool f_DllBattle_000473AC();
};

// whether the byte at +0x733 is zero
//! DllBattle:0x000473AC f_DllBattle_000473AC
bool Unk_000473AC::f_DllBattle_000473AC() {
    if (m_value != 0) return false;
    return true;
}
