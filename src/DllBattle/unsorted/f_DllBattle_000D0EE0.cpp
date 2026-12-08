#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0EE0 {
    u8 unk_0[0xCBC];
    u32 m_cbc;
public:
    u32 f_DllBattle_000D0EE0();
};

// the u32 at +0xcbc, read
//! DllBattle:0x000D0EE0 f_DllBattle_000D0EE0
u32 Unk_000D0EE0::f_DllBattle_000D0EE0() { return m_cbc; }
