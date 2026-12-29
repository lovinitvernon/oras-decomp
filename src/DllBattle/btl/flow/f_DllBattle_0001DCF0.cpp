#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0001DCF0 {
    u8 unk_0[0x4674];
    u16 m_value;
public:
    u16 f_DllBattle_0001DCF0();
};

// the half word at +0x4674
//! DllBattle:0x0001DCF0 f_DllBattle_0001DCF0
u16 Unk_0001DCF0::f_DllBattle_0001DCF0() { return m_value; }
