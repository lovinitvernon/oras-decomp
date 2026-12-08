#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D0F40_Part { u32 unk_0; };

class Unk_000D0F40 {
    u8 unk_0[0x1C];
    Unk_000D0F40_Part m_part;
public:
    Unk_000D0F40_Part* f_DllBattle_000D0F40();
};

// the address of a member at +0x1c
//! DllBattle:0x000D0F40 f_DllBattle_000D0F40
Unk_000D0F40_Part* Unk_000D0F40::f_DllBattle_000D0F40() { return &m_part; }
