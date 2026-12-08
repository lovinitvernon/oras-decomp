#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00005BBC {
    u8 unk_0[0x38];
    u32 m_38;
public:
    void f_DllWazaOboe_00005BBC(u32 v);
};

// the u32 at +0x38, written
//! DllWazaOboe:0x00005BBC f_DllWazaOboe_00005BBC
void Unk_00005BBC::f_DllWazaOboe_00005BBC(u32 v) { m_38 = v; }
