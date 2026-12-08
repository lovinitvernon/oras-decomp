#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D0E7C_Part { u32 unk_0; };

class Unk_000D0E7C {
    u8 unk_0[0xCD0];
    Unk_000D0E7C_Part m_part;
public:
    Unk_000D0E7C_Part* f_DllBattle_000D0E7C();
};

// the address of a member at +0xcd0
//! DllBattle:0x000D0E7C f_DllBattle_000D0E7C
Unk_000D0E7C_Part* Unk_000D0E7C::f_DllBattle_000D0E7C() { return &m_part; }
