#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0F00 {
    u8 unk_0[0x20];
    f32 m_value;
public:
    f32 f_DllBattle_000D0F00();
};

// the float at +0x20
//! DllBattle:0x000D0F00 f_DllBattle_000D0F00
f32 Unk_000D0F00::f_DllBattle_000D0F00() { return m_value; }
