#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D3AEC {
    u32 m_a;
    u8 m_b;
    void f_DllBattle_000D3AEC();
};

// clears the word at +0 and the byte at +4
//! DllBattle:0x000D3AEC f_DllBattle_000D3AEC
void Unk_000D3AEC::f_DllBattle_000D3AEC() {
    m_a = 0;
    m_b = 0;
}
