#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002BE58 {
    u8 unk_0[0x50];
    u8 m_a;
    u8 unk_51[0x13];
    u8 m_b;
    bool f_DllBattle_0002BE58();
};

// whether the byte at +0x50 or the one at +0x64 is set
//! DllBattle:0x0002BE58 f_DllBattle_0002BE58
bool Unk_0002BE58::f_DllBattle_0002BE58() { return m_a != 0 || m_b != 0; }
