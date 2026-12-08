#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0D60 {
    u8 unk_0[0xCE0];
    u8 m_ce0;
public:
    u8 f_DllBattle_000D0D60();
};

// the u8 at +0xce0, read
//! DllBattle:0x000D0D60 f_DllBattle_000D0D60
u8 Unk_000D0D60::f_DllBattle_000D0D60() { return m_ce0; }
