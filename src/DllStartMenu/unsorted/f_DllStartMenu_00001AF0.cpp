#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00001AF0 {
    u8 unk_0[0x28];
    u32 m_28;
public:
    void f_DllStartMenu_00001AF0(u32 v);
};

// the u32 at +0x28, written
//! DllStartMenu:0x00001AF0 f_DllStartMenu_00001AF0
void Unk_00001AF0::f_DllStartMenu_00001AF0(u32 v) { m_28 = v; }
