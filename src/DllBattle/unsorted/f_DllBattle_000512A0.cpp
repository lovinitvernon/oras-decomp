#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000512A0 {
    u8 unk_0[0x14];
    u32 m_value;
    u16 f_DllBattle_000512A0();
};

// the low half of the word at +0x14
//! DllBattle:0x000512A0 f_DllBattle_000512A0
u16 Unk_000512A0::f_DllBattle_000512A0() { return m_value; }
