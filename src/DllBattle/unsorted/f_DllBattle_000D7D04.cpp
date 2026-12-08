#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D7D04_Part { u32 unk_0; };

class Unk_000D7D04 {
    u8 unk_0[0x1C];
    Unk_000D7D04_Part m_part;
public:
    Unk_000D7D04_Part* f_DllBattle_000D7D04();
};

// the address of a member at +0x1c
//! DllBattle:0x000D7D04 f_DllBattle_000D7D04
Unk_000D7D04_Part* Unk_000D7D04::f_DllBattle_000D7D04() { return &m_part; }
