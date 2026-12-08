#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D7CF4_Part { u32 unk_0; };

class Unk_000D7CF4 {
    u8 unk_0[0x10];
    Unk_000D7CF4_Part m_part;
public:
    Unk_000D7CF4_Part* f_DllBattle_000D7CF4();
};

// the address of a member at +0x10
//! DllBattle:0x000D7CF4 f_DllBattle_000D7CF4
Unk_000D7CF4_Part* Unk_000D7CF4::f_DllBattle_000D7CF4() { return &m_part; }
