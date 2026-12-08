#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00003C24 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllGameSync_00003C24(u8 v);
};

// the u8 at +0xd9, written
//! DllGameSync:0x00003C24 f_DllGameSync_00003C24
void Unk_00003C24::f_DllGameSync_00003C24(u8 v) { m_d9 = v; }
