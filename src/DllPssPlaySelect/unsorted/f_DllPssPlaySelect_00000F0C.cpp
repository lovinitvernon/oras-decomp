#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00000F0C {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllPssPlaySelect_00000F0C(u8 v);
};

// the u8 at +0xd9, written
//! DllPssPlaySelect:0x00000F0C f_DllPssPlaySelect_00000F0C
void Unk_00000F0C::f_DllPssPlaySelect_00000F0C(u8 v) { m_d9 = v; }
