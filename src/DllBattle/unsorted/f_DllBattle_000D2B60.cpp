#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D2B60_B {
    u8 unk_0[0xB0];
    s8 m_value;
};

struct Unk_000D2B60_A {
    u8 unk_0[0x10];
    Unk_000D2B60_B* m_b;
};
struct Unk_000D2B60 {
    u8 unk_0[0xC];
    Unk_000D2B60_A* m_a;
    s8 f_DllBattle_000D2B60();
};

// the signed byte at +0xB0 of the object at +0x10 of the object at +0xC
//! DllBattle:0x000D2B60 f_DllBattle_000D2B60
s8 Unk_000D2B60::f_DllBattle_000D2B60() { return m_a->m_b->m_value; }
