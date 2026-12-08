#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00005BB4 {
    u8 unk_0[0x3C];
    u16 m_3c;
public:
    void f_DllWazaOboe_00005BB4(u16 v);
};

// the u16 at +0x3c, written
//! DllWazaOboe:0x00005BB4 f_DllWazaOboe_00005BB4
void Unk_00005BB4::f_DllWazaOboe_00005BB4(u16 v) { m_3c = v; }
