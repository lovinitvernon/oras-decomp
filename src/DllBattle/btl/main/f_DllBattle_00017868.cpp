#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00017868 {
    u8 unk_0[0x10];
    u32 m_value;
    bool f_DllBattle_00017868();
    void f_DllBattle_00073DB0(u32 value);
};

// calls its own f_DllBattle_00073DB0 with the word at +0x10 and answers true
//! DllBattle:0x00017868 f_DllBattle_00017868
bool Unk_00017868::f_DllBattle_00017868() {
    f_DllBattle_00073DB0(m_value);
    return true;
}
