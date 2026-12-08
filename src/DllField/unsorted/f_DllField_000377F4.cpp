#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000377F4 {
    u8 unk_0[0xC8];
    u32 m_c8;
public:
    void f_DllField_000377F4(u32 v);
};

// the u32 at +0xc8, written
//! DllField:0x000377F4 f_DllField_000377F4
void Unk_000377F4::f_DllField_000377F4(u32 v) { m_c8 = v; }
