#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00070654_Part {
    u32 unk_0;
};

struct Unk_00070654_A {
    u8 unk_0[0x4];
    Unk_00070654_Part m_part;
};
struct Unk_00070654 {
    u8 unk_0[0x24];
    Unk_00070654_A* m_a;
    Unk_00070654_Part* f_DllField_00070654();
};

// the address of +4 of the object at +0x24, or null when there is none
//! DllField:0x00070654 f_DllField_00070654
Unk_00070654_Part* Unk_00070654::f_DllField_00070654() { return m_a ? &m_a->m_part : 0; }
