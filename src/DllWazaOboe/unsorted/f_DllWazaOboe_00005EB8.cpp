#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00005EB8 {
    u8 unk_0[0x6C];
    u8 m_6c;
public:
    void f_DllWazaOboe_00005EB8(u8 v);
};

// the u8 at +0x6c, written
//! DllWazaOboe:0x00005EB8 f_DllWazaOboe_00005EB8
void Unk_00005EB8::f_DllWazaOboe_00005EB8(u8 v) { m_6c = v; }
