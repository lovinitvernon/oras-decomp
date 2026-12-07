#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0003FF54 {
    u8 unk_0[0x7];
    u8 m_value;
    bool f_DllBattle_0003FF54();
};

// whether the byte at +7 is not 1
//! DllBattle:0x0003FF54 f_DllBattle_0003FF54
bool Unk_0003FF54::f_DllBattle_0003FF54() {
    if (m_value == 1) return false;
    return true;
}
