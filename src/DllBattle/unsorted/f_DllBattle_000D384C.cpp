#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D384C_Part { u32 unk_0; };

class Unk_000D384C {
    u8 unk_0[0x24];
    Unk_000D384C_Part m_part;
public:
    Unk_000D384C_Part* f_DllBattle_000D384C();
};

// the address of a member at +0x24
//! DllBattle:0x000D384C f_DllBattle_000D384C
Unk_000D384C_Part* Unk_000D384C::f_DllBattle_000D384C() { return &m_part; }
