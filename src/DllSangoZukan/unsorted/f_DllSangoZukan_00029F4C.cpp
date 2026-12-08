#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00029F4C {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllSangoZukan_00029F4C(u8 v);
};

// the u8 at +0xd9, written
//! DllSangoZukan:0x00029F4C f_DllSangoZukan_00029F4C
void Unk_00029F4C::f_DllSangoZukan_00029F4C(u8 v) { m_d9 = v; }
