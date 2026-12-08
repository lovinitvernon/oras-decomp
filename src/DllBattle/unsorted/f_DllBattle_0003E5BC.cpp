#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0003E5BC {
    u8 unk_0[0x6CD];
    u8 m_6cd;
public:
    u8 f_DllBattle_0003E5BC();
};

// the u8 at +0x6cd, read
//! DllBattle:0x0003E5BC f_DllBattle_0003E5BC
u8 Unk_0003E5BC::f_DllBattle_0003E5BC() { return m_6cd; }
