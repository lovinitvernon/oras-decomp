#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D2224 {
    u8 unk_0[0xC];
    u16 m_a;
    u8 unk_E[0xD];
    u8 unk_1B_0 : 5; u8 m_useB : 1;
    u8 unk_1C[0xD8];
    u16 m_b;
    u16 f_DllBattle_000D2224();
};

// the half word at +0xF4 when bit 5 of the byte at +0x1B is set, else the one at +0xC
//! DllBattle:0x000D2224 f_DllBattle_000D2224
u16 Unk_000D2224::f_DllBattle_000D2224() { return m_useB ? m_b : m_a; }
