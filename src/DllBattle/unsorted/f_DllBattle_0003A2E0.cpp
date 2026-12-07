#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0003A2E0_Part {
    u32 unk_0;
};

struct Unk_0003A2E0_Child {
    u8 unk_0[0x7D8];
    Unk_0003A2E0_Part m_part;
};
struct Unk_0003A2E0 {
    u8 unk_0[0xC];
    Unk_0003A2E0_Child* m_child;
    Unk_0003A2E0_Part* f_DllBattle_0003A2E0();
};

// the address of the member at +0x7D8 of the object at +0xC
//! DllBattle:0x0003A2E0 f_DllBattle_0003A2E0
Unk_0003A2E0_Part* Unk_0003A2E0::f_DllBattle_0003A2E0() { return &m_child->m_part; }
