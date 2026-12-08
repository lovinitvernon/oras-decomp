#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000E9780 {
    u8 unk_0[0xD4];
    u32 m_d4;
public:
    void f_DllField_000E9780(u32 v);
};

// the u32 at +0xd4, written
//! DllField:0x000E9780 f_DllField_000E9780
void Unk_000E9780::f_DllField_000E9780(u32 v) { m_d4 = v; }
