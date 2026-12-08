#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0F28 {
    u8 unk_0[0x4C];
    s8 m_4c;
public:
    s8 f_DllBattle_000D0F28();
};

// the s8 at +0x4c, read
//! DllBattle:0x000D0F28 f_DllBattle_000D0F28
s8 Unk_000D0F28::f_DllBattle_000D0F28() { return m_4c; }
