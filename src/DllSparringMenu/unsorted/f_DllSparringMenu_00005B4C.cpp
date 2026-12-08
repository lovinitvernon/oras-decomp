#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00005B4C {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllSparringMenu_00005B4C(u8 v);
};

// the u8 at +0xd9, written
//! DllSparringMenu:0x00005B4C f_DllSparringMenu_00005B4C
void Unk_00005B4C::f_DllSparringMenu_00005B4C(u8 v) { m_d9 = v; }
