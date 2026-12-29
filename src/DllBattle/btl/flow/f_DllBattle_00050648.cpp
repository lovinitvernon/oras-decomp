#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00050648 {
    u8 unk_0[0x1080];
    u32 m_value;
    bool f_DllBattle_00050648();
};

// whether the word at +0x1080 is set
//! DllBattle:0x00050648 f_DllBattle_00050648
bool Unk_00050648::f_DllBattle_00050648() { return m_value != 0; }
