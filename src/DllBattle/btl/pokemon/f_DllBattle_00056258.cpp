#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00056258 {
    u8 unk_0[0x1B];
    u8 unk_1B_0 : 5; u8 m_flag : 1;
    bool f_DllBattle_00056258();
};

// bit 5 of the byte at +0x1B
//! DllBattle:0x00056258 f_DllBattle_00056258
bool Unk_00056258::f_DllBattle_00056258() { return m_flag; }
