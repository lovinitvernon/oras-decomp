#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D0F38_Part { u32 unk_0; };

class Unk_000D0F38 {
    u8 unk_0[0x10];
    Unk_000D0F38_Part m_part;
public:
    Unk_000D0F38_Part* f_DllBattle_000D0F38();
};

// the address of a member at +0x10
//! DllBattle:0x000D0F38 f_DllBattle_000D0F38
Unk_000D0F38_Part* Unk_000D0F38::f_DllBattle_000D0F38() { return &m_part; }
