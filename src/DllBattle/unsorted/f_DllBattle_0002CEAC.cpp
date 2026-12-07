#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002CEAC_Part {
    u32 unk_0;
};
struct Unk_0002CEAC {
    u8 unk_0[0x40];
    Unk_0002CEAC_Part m_a;
    u8 unk_44[0x150];
    bool m_useB;
    u8 unk_195[0x1B];
    Unk_0002CEAC_Part m_b;
    Unk_0002CEAC_Part* f_DllBattle_0002CEAC();
};

// the member at +0x1B0 when the flag at +0x194 is set, else the one at +0x40
//! DllBattle:0x0002CEAC f_DllBattle_0002CEAC
Unk_0002CEAC_Part* Unk_0002CEAC::f_DllBattle_0002CEAC() { return m_useB ? &m_b : &m_a; }
