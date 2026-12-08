#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0EBC {
    u8 unk_0[0xCB8];
    u32 m_cb8;
public:
    u32 f_DllBattle_000D0EBC();
};

// the u32 at +0xcb8, read
//! DllBattle:0x000D0EBC f_DllBattle_000D0EBC
u32 Unk_000D0EBC::f_DllBattle_000D0EBC() { return m_cb8; }
