#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000030A4 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllReport_000030A4(u8 v);
};

// the u8 at +0xd9, written
//! DllReport:0x000030A4 f_DllReport_000030A4
void Unk_000030A4::f_DllReport_000030A4(u8 v) { m_d9 = v; }
