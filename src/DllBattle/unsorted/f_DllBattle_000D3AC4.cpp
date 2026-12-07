#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D3AC4 {
    u32 m_a;
    u32 m_b;
    u16 m_c;
    void f_DllBattle_000D3AC4();
};

// clears the words at +0 and +4 and the half word at +8
//! DllBattle:0x000D3AC4 f_DllBattle_000D3AC4
void Unk_000D3AC4::f_DllBattle_000D3AC4() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}
