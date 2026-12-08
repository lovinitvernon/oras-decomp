#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00005BC4 {
    u8 unk_0[0x68];
    u32 m_68;
public:
    void f_DllWazaOboe_00005BC4(u32 v);
};

// the u32 at +0x68, written
//! DllWazaOboe:0x00005BC4 f_DllWazaOboe_00005BC4
void Unk_00005BC4::f_DllWazaOboe_00005BC4(u32 v) { m_68 = v; }
