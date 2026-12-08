#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000207C {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllFieldEventTakinobori_0000207C(u8 v);
};

// the u8 at +0xd9, written
//! DllFieldEventTakinobori:0x0000207C f_DllFieldEventTakinobori_0000207C
void Unk_0000207C::f_DllFieldEventTakinobori_0000207C(u8 v) { m_d9 = v; }
