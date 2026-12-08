#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0EE8 {
    u8 unk_0[0xEE8];
    u32 m_ee8;
public:
    u32 f_DllBattle_000D0EE8();
};

// the u32 at +0xee8, read
//! DllBattle:0x000D0EE8 f_DllBattle_000D0EE8
u32 Unk_000D0EE8::f_DllBattle_000D0EE8() { return m_ee8; }
