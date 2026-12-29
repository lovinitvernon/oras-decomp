#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000CC38_A;

struct Unk_0000CC38 {
    u8 unk_0[0xC8];
    Unk_0000CC38_A* m_a;
    bool f_DllBattle_0000CC38(u32 value);
    bool f_DllBattle_0000BA00(u32 value, Unk_0000CC38_A* a);
};

// true when there is no object at +0xC8, else what its own f_DllBattle_0000BA00 answers for it
//! DllBattle:0x0000CC38 f_DllBattle_0000CC38
bool Unk_0000CC38::f_DllBattle_0000CC38(u32 value) { return !m_a ? true : f_DllBattle_0000BA00(value, m_a); }
