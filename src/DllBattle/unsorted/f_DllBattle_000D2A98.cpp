#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D2A98 {
    u8 unk_0[0x18];
    u8 m_18;
public:
    u8 f_DllBattle_000D2A98();
};

// the u8 at +0x18, read
//! DllBattle:0x000D2A98 f_DllBattle_000D2A98
u8 Unk_000D2A98::f_DllBattle_000D2A98() { return m_18; }
