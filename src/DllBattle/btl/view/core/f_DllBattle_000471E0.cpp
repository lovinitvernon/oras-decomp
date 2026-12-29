#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000471E0_Child {
    u8 unk_0[0x4];
    s8 m_value;
};
struct Unk_000471E0 {
    u8 unk_0[0x84C];
    Unk_000471E0_Child* m_child;
    s8 f_DllBattle_000471E0();
};

// the signed byte at +4 of the object at +0x84C
//! DllBattle:0x000471E0 f_DllBattle_000471E0
s8 Unk_000471E0::f_DllBattle_000471E0() { return m_child->m_value; }
