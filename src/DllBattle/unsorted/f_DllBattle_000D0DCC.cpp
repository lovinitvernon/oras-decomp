#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D0DCC {
    u8 unk_0[0xCB8];
    u32 m_value;
public:
    u32 f_DllBattle_000D0DCC();
};

// the word at +0xCB8
//! DllBattle:0x000D0DCC f_DllBattle_000D0DCC
u32 Unk_000D0DCC::f_DllBattle_000D0DCC() { return m_value; }
