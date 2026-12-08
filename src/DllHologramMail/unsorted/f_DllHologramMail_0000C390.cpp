#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000C390 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllHologramMail_0000C390(u8 v);
};

// the u8 at +0xd9, written
//! DllHologramMail:0x0000C390 f_DllHologramMail_0000C390
void Unk_0000C390::f_DllHologramMail_0000C390(u8 v) { m_d9 = v; }
