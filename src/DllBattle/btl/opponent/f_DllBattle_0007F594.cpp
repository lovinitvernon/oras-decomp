#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0007F594_Pair {
    u32 m_a;
    u32 m_b;
};
struct Unk_0007F594 {
    bool f_DllBattle_0007F594(const Unk_0007F594_Pair& pair);
    bool f_DllBattle_0003788C(u32 a, u16 b);
};

// the opposite of what its own f_DllBattle_0003788C answers for a word and the low half of the next
//! DllBattle:0x0007F594 f_DllBattle_0007F594
bool Unk_0007F594::f_DllBattle_0007F594(const Unk_0007F594_Pair& pair) { return !f_DllBattle_0003788C(pair.m_a, pair.m_b); }
