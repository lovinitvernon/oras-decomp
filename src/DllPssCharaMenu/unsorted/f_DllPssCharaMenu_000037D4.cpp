#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000037D4 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllPssCharaMenu_000037D4(u8 v);
};

// the u8 at +0xd9, written
//! DllPssCharaMenu:0x000037D4 f_DllPssCharaMenu_000037D4
void Unk_000037D4::f_DllPssCharaMenu_000037D4(u8 v) { m_d9 = v; }
