#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0F30 {
    u8 unk_0[0x4F];
    s8 m_4f;
public:
    s8 f_DllBattle_000D0F30();
};

// the s8 at +0x4f, read
//! DllBattle:0x000D0F30 f_DllBattle_000D0F30
s8 Unk_000D0F30::f_DllBattle_000D0F30() { return m_4f; }
