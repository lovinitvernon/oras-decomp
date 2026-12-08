#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D7D0C_Part { u32 unk_0; };

class Unk_000D7D0C {
    u8 unk_0[0x8];
    Unk_000D7D0C_Part m_part;
public:
    Unk_000D7D0C_Part* f_DllBattle_000D7D0C();
};

// the address of a member at +0x8
//! DllBattle:0x000D7D0C f_DllBattle_000D7D0C
Unk_000D7D0C_Part* Unk_000D7D0C::f_DllBattle_000D7D0C() { return &m_part; }
