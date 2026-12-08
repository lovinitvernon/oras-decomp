#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D0F18_Part { u32 unk_0; };

class Unk_000D0F18 {
    u8 unk_0[0x34];
    Unk_000D0F18_Part m_part;
public:
    Unk_000D0F18_Part* f_DllBattle_000D0F18();
};

// the address of a member at +0x34
//! DllBattle:0x000D0F18 f_DllBattle_000D0F18
Unk_000D0F18_Part* Unk_000D0F18::f_DllBattle_000D0F18() { return &m_part; }
