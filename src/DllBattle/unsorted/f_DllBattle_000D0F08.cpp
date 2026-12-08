#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0F08 {
    u8 unk_0[0x4E];
    s8 m_4e;
public:
    s8 f_DllBattle_000D0F08();
};

// the s8 at +0x4e, read
//! DllBattle:0x000D0F08 f_DllBattle_000D0F08
s8 Unk_000D0F08::f_DllBattle_000D0F08() { return m_4e; }
