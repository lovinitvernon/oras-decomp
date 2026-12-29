#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D7CFC_Part { u32 unk_0; };

class Unk_000D7CFC {
    u8 unk_0[0x4];
    Unk_000D7CFC_Part m_part;
public:
    Unk_000D7CFC_Part* f_DllBattle_000D7CFC();
};

// the address of a member at +0x4
//! DllBattle:0x000D7CFC f_DllBattle_000D7CFC
Unk_000D7CFC_Part* Unk_000D7CFC::f_DllBattle_000D7CFC() { return &m_part; }
