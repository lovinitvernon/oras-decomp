#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0F20 {
    u8 unk_0[0x4D];
    s8 m_4d;
public:
    s8 f_DllBattle_000D0F20();
};

// the s8 at +0x4d, read
//! DllBattle:0x000D0F20 f_DllBattle_000D0F20
s8 Unk_000D0F20::f_DllBattle_000D0F20() { return m_4d; }
