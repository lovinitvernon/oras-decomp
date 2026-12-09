#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00003D60 {
    u8 unk_0[8];
    u32 m_value;
public:
    void f_DllBattle_00003D60();
};

// clears the word at +8
//! DllBattle:0x00003D60 f_DllBattle_00003D60
void Unk_00003D60::f_DllBattle_00003D60() { m_value = 0; }
