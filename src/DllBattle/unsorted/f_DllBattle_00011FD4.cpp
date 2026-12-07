#include "types.h"

// Names guessed: a constant pair copied into an object with a cleared third word.
struct Unk_00011FD4_Pair {
    u32 m_a;
    u32 m_b;
};

extern const Unk_00011FD4_Pair data_DllBattle_000DB360;

struct Unk_00011FD4 {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    u32 f_DllBattle_00011FD4();
};

//! DllBattle:0x00011FD4 f_DllBattle_00011FD4
u32 Unk_00011FD4::f_DllBattle_00011FD4() {
    Unk_00011FD4_Pair pair = data_DllBattle_000DB360;
    m_a = pair.m_a;
    m_b = pair.m_b;
    m_c = 0;
    return 0;
}
