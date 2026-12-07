#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000266C {
    u8 unk_0[8];
    u32 m_value;
public:
    void f_DllBattle_0000266C();
};

// clears the word at +8
//! DllBattle:0x0000266C f_DllBattle_0000266C
void Unk_0000266C::f_DllBattle_0000266C() { m_value = 0; }
