#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0007CB64_B {
    u8 unk_0[0x49];
    u8 m_value;
};

struct Unk_0007CB64_A {
    u8 unk_0[0x10];
    Unk_0007CB64_B* m_b;
};
struct Unk_0007CB64 {
    Unk_0007CB64_A* m_a;
    bool f_DllBattle_0007CB64();
};

// whether the byte at +0x49 of the object at +0x10 of the object at +0 is set
//! DllBattle:0x0007CB64 f_DllBattle_0007CB64
bool Unk_0007CB64::f_DllBattle_0007CB64() { return m_a->m_b->m_value != 0; }
