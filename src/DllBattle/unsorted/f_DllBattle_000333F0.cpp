#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000333F0_B {
    u32 unk_0;
    void f_DllBattle_0007B940();
};

struct Unk_000333F0_A {
    u8 unk_0[0x14];
    Unk_000333F0_B* m_b;
};
struct Unk_000333F0 {
    u8 unk_0[0x3C];
    Unk_000333F0_A* m_a;
    void f_DllBattle_000333F0();
};

// calls f_DllBattle_0007B940 of the object at +0x14 of the object at +0x3C when there is one
//! DllBattle:0x000333F0 f_DllBattle_000333F0
void Unk_000333F0::f_DllBattle_000333F0() { if (m_a->m_b) m_a->m_b->f_DllBattle_0007B940(); }
