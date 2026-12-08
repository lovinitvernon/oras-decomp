#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00005BCC {
    u8 unk_0[0x54];
    u32 m_54;
public:
    void f_DllWazaOboe_00005BCC(u32 v);
};

// the u32 at +0x54, written
//! DllWazaOboe:0x00005BCC f_DllWazaOboe_00005BCC
void Unk_00005BCC::f_DllWazaOboe_00005BCC(u32 v) { m_54 = v; }
