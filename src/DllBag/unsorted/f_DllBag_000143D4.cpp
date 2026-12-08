#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000143D4 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllBag_000143D4(u8 v);
};

// the u8 at +0xd9, written
//! DllBag:0x000143D4 f_DllBag_000143D4
void Unk_000143D4::f_DllBag_000143D4(u8 v) { m_d9 = v; }
