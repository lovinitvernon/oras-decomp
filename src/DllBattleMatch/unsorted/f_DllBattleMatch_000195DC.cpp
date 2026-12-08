#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000195DC {
    u8 unk_0[0x8];
    u32 m_8;
public:
    u32 f_DllBattleMatch_000195DC();
};

// the u32 at +0x8, read
//! DllBattleMatch:0x000195DC f_DllBattleMatch_000195DC
u32 Unk_000195DC::f_DllBattleMatch_000195DC() { return m_8; }
