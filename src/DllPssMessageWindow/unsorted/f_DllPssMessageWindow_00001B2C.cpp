#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00001B2C {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllPssMessageWindow_00001B2C(u8 v);
};

// the u8 at +0xd9, written
//! DllPssMessageWindow:0x00001B2C f_DllPssMessageWindow_00001B2C
void Unk_00001B2C::f_DllPssMessageWindow_00001B2C(u8 v) { m_d9 = v; }
