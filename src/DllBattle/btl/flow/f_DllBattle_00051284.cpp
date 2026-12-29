#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00051284_B {
    u8 unk_0[0x19];
    u8 m_value;
};

struct Unk_00051284_A {
    u32 unk_0;
    Unk_00051284_B* f_DllBattle_00076BF0();
};
struct Unk_00051284 {
    u8 unk_0[0x8];
    Unk_00051284_A* m_a;
    u8 f_DllBattle_00051284();
};

// the byte at +0x19 of what f_DllBattle_00076BF0 of the object at +8 answers, or 0x1F when it answers null
//! DllBattle:0x00051284 f_DllBattle_00051284
u8 Unk_00051284::f_DllBattle_00051284() {
    Unk_00051284_B* b = m_a->f_DllBattle_00076BF0();
    return b ? b->m_value : 0x1F;
}
