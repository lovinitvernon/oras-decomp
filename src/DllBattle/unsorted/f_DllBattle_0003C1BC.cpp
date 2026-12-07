#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0003C1BC {
    u8 unk_0[0x6CC];
    u8 m_value;
public:
    u8 f_DllBattle_0003C1BC();
};

// the byte at +0x6CC
//! DllBattle:0x0003C1BC f_DllBattle_0003C1BC
u8 Unk_0003C1BC::f_DllBattle_0003C1BC() { return m_value; }
