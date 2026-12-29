#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00029A98 {
    u8 unk_0[0xBC];
    void* m_ptr;
    bool f_DllBattle_00029A98();
};

// whether the pointer at +0xBC is null
//! DllBattle:0x00029A98 f_DllBattle_00029A98
bool Unk_00029A98::f_DllBattle_00029A98() { return m_ptr == 0; }
