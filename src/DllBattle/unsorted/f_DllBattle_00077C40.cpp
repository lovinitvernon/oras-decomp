#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00077C40 {
    u32 m_a;
    u16 m_b;
    void f_DllBattle_00077C40();
};

// clears the word at +0 and the half word at +4
//! DllBattle:0x00077C40 f_DllBattle_00077C40
void Unk_00077C40::f_DllBattle_00077C40() {
    m_a = 0;
    m_b = 0;
}
