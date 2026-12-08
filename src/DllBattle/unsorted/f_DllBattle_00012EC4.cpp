#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012EC4 {
    u8 unk_0[0x4D];
    u8 m_4d;
public:
    void f_DllBattle_00012EC4(u8 v);
};

// the u8 at +0x4d, written
//! DllBattle:0x00012EC4 f_DllBattle_00012EC4
void Unk_00012EC4::f_DllBattle_00012EC4(u8 v) { m_4d = v; }
