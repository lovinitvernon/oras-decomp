#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D7D14_Part { u32 unk_0; };

class Unk_000D7D14 {
    u8 unk_0[0x4];
    Unk_000D7D14_Part m_part;
public:
    Unk_000D7D14_Part* f_DllBattle_000D7D14();
};

// the address of a member at +0x4
//! DllBattle:0x000D7D14 f_DllBattle_000D7D14
Unk_000D7D14_Part* Unk_000D7D14::f_DllBattle_000D7D14() { return &m_part; }
