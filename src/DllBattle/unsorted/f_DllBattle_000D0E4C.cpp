#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0E4C {
    u8 unk_0[0xCC8];
    u8 m_cc8;
public:
    u8 f_DllBattle_000D0E4C();
};

// the u8 at +0xcc8, read
//! DllBattle:0x000D0E4C f_DllBattle_000D0E4C
u8 Unk_000D0E4C::f_DllBattle_000D0E4C() { return m_cc8; }
