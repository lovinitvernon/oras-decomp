#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0E04 {
    u8 unk_0[0xCE8];
    u32 m_ce8;
public:
    u32 f_DllBattle_000D0E04();
};

// the u32 at +0xce8, read
//! DllBattle:0x000D0E04 f_DllBattle_000D0E04
u32 Unk_000D0E04::f_DllBattle_000D0E04() { return m_ce8; }
