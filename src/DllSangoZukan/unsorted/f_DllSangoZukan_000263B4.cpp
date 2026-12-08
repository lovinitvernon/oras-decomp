#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000263B4 {
    u8 unk_0[0x5C];
    u32 m_5c;
public:
    void f_DllSangoZukan_000263B4(u32 v);
};

// the u32 at +0x5c, written
//! DllSangoZukan:0x000263B4 f_DllSangoZukan_000263B4
void Unk_000263B4::f_DllSangoZukan_000263B4(u32 v) { m_5c = v; }
