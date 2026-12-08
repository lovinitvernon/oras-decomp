#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00001568 {
    u8 unk_0[0x18];
    u32 m_18;
public:
    void f_DllFieldEventTakinobori_00001568(u32 v);
};

// the u32 at +0x18, written
//! DllFieldEventTakinobori:0x00001568 f_DllFieldEventTakinobori_00001568
void Unk_00001568::f_DllFieldEventTakinobori_00001568(u32 v) { m_18 = v; }
