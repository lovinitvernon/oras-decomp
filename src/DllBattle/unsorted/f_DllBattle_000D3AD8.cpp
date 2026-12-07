#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D3AD8 {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllBattle_000D3AD8();
};

// clears the words at +0, +4 and +8
//! DllBattle:0x000D3AD8 f_DllBattle_000D3AD8
void Unk_000D3AD8::f_DllBattle_000D3AD8() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}
