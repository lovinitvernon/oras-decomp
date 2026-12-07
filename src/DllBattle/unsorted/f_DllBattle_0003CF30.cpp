#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0003CF30_Part {
    u32 unk_0;
};

struct Unk_0003CF30_B {
    u8 unk_0[0x30];
    Unk_0003CF30_Part m_part;
};

struct Unk_0003CF30_A {
    u8 unk_0[0x10];
    Unk_0003CF30_B* m_b;
};
struct Unk_0003CF30 {
    u8 unk_0[0xC];
    Unk_0003CF30_A* m_a;
    Unk_0003CF30_Part* f_DllBattle_0003CF30();
};

// the address of +0x30 of the object at +0x10 of the object at +0xC, or null when there is none
//! DllBattle:0x0003CF30 f_DllBattle_0003CF30
Unk_0003CF30_Part* Unk_0003CF30::f_DllBattle_0003CF30() { return m_a ? &m_a->m_b->m_part : 0; }
